/*
 * XREFs of ??_ECScrollScaleKeyframeAnimation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CScrollKeyframeAnimation@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CScrollScaleKeyframeAnimation *__fastcall CScrollScaleKeyframeAnimation::`vector deleting destructor'(
        CScrollScaleKeyframeAnimation *this,
        char a2)
{
  CScrollKeyframeAnimation::~CScrollKeyframeAnimation(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 640LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
