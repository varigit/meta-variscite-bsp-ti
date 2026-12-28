# Use a PREMIRROR for TI repositories.
# TI already provides a MIRROR, but in this MIRROR, the tar archive of that package is outdated
PREMIRRORS:prepend = " \
    git://git.ti.com/git/.*/ git://github.com/varigit/;protocol=https \n \
    https://git.ti.com/cgit/matrix-gui-v2/matrix-gui-v2-apps/plain/ https://raw.githubusercontent.com/varigit/matrix-gui-v2-apps/master/ \n \
"
