/*
 * XREFs of ??_ECHolographicExclusiveMode@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHolographicExclusiveMode@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CHolographicExclusiveMode *__fastcall CHolographicExclusiveMode::`vector deleting destructor'(
        CHolographicExclusiveMode *this,
        char a2)
{
  CHolographicExclusiveMode::~CHolographicExclusiveMode(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 112LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
