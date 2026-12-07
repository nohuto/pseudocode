/*
 * XREFs of ??_ECInteractionTrackerPositionAnimation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInteractionTrackerPositionAnimation@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CInteractionTrackerPositionAnimation *__fastcall CInteractionTrackerPositionAnimation::`vector deleting destructor'(
        CInteractionTrackerPositionAnimation *this,
        char a2)
{
  CInteractionTrackerPositionAnimation::~CInteractionTrackerPositionAnimation(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 584LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
