/*
 * XREFs of ??_EMultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::MultiTasking::MultiTaskingAeroSnap::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingAeroSnap::~MultiTaskingAeroSnap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
