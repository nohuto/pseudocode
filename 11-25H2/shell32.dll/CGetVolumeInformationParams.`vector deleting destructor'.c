/*
 * XREFs of ??_ECGetVolumeInformationParams@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCallWithTimeoutParams@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CGetVolumeInformationParams *__fastcall CGetVolumeInformationParams::`vector deleting destructor'(
        CGetVolumeInformationParams *this,
        char a2)
{
  CCallWithTimeoutParams::~CCallWithTimeoutParams(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x650);
  }
  return this;
}
