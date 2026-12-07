/*
 * XREFs of ??_ECAnimationTrigger@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAnimationTrigger@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CAnimationTrigger *__fastcall CAnimationTrigger::`vector deleting destructor'(CAnimationTrigger *this, char a2)
{
  CAnimationTrigger::~CAnimationTrigger(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 200LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
