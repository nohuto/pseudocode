/*
 * XREFs of ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z @ 0x1800DB810
 * Callers:
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800DB768 (-Release@CReferenceCounted@@QEAAXXZ.c)
 * Callees:
 *     ??1CCallWithTimeoutParams@@MEAA@XZ @ 0x1800DB84C (--1CCallWithTimeoutParams@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CGetVolumeNameForVolumeMountPointParams *__fastcall CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor'(
        CGetVolumeNameForVolumeMountPointParams *this,
        char a2)
{
  CCallWithTimeoutParams::~CCallWithTimeoutParams(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x438);
  return this;
}
