/*
 * XREFs of ??_EFxCallbackSpinLock@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxCallbackSpinLock@@UEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

FxCallbackSpinLock *__fastcall FxCallbackSpinLock::`vector deleting destructor'(FxCallbackSpinLock *this, char a2)
{
  FxCallbackSpinLock::~FxCallbackSpinLock(this);
  if ( (a2 & 1) != 0 )
  {
    FxStump::operator delete(this);
  }
  return this;
}
