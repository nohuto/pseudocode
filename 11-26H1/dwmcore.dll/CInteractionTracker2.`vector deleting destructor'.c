/*
 * XREFs of ??_ECInteractionTracker2@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInteractionTracker2@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CInteractionTracker2 *__fastcall CInteractionTracker2::`vector deleting destructor'(
        CInteractionTracker2 *this,
        char a2)
{
  CInteractionTracker2::~CInteractionTracker2(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 1056LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
