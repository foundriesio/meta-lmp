FILESEXTRAPATHS:prepend := "${THISDIR}/${BPN}:"

# Needed to build on hosts with kernel headers older than 5.2, such as Ubuntu
# 20.04. Part of pseudo 1.9.13: drop it when openembedded-core moves to it.
SRC_URI:append = " file://0001-ports-linux-Don-t-require-linux-mount.h.patch"
