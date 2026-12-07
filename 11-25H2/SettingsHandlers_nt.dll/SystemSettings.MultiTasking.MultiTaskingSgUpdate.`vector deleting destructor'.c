/*
 * XREFs of ??_EMultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultiTaskingSgUpdate@MultiTasking@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::MultiTasking::MultiTaskingSgUpdate::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSgUpdate::~MultiTaskingSgUpdate(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
