# FoundriesFactory related packages
CORE_IMAGE_BASE_INSTALL += " \
    docker-cli-config \
    fioconfig \
    fio-docker-fsck \
    lmp-device-register \
"

# garage-sign (run by do_image_garagesign) bundles async-http-client 2.11, which only offers TLS 1.2 and older by
# default, so it fails with "Received fatal alert: protocol_version" against an endpoint that accepts TLS 1.3 only.
# The launcher reads JAVA_OPTS and the client reads JVM system properties; keep TLS 1.2 as a fallback.
# Weak assignment, so a factory can still set its own JAVA_OPTS.
export JAVA_OPTS ?= "-Dorg.asynchttpclient.enabledProtocols=TLSv1.3,TLSv1.2"
