# Use a PREMIRROR for TI repositories.
# TI already provides a MIRROR, but in this MIRROR, the tar archive of that package is outdated
PREMIRRORS:prepend = " \
    git://git.ti.com/git/.*/ git://github.com/varigit/;protocol=https \n \
    https://git.ti.com/cgit/matrix-gui-v2/matrix-gui-v2-apps/plain/ https://raw.githubusercontent.com/varigit/matrix-gui-v2-apps/master/ \n \
"

# Microsoft temporarily made the upstream repository unavailable
# as part of a security investigation in November 2026.
#
# The investigation was also related to the hack of pypi package
# agent_framework 1.26.1 and 1.26.2 in November 2026, whereas our
# release commit from 1.20.1 of onnxruntime is from November 2024
#
MIRRORS:prepend = "\
    git://github.com/microsoft/onnxruntime.git git://github.com/qualcomm/onnxruntime.git \n \
"
