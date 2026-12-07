/*
 * XREFs of ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CReferenceCounted@@QEAAXXZ
 * Callees:
 *     ??1CCallWithTimeoutParams@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CGetVolumeNameForVolumeMountPointParams *__fastcall CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor'(
        CGetVolumeNameForVolumeMountPointParams *this,
        char a2)
{
  CCallWithTimeoutParams::~CCallWithTimeoutParams(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x438);
  }
  return this;
}
