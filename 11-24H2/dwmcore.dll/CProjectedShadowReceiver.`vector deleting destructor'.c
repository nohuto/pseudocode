/*
 * XREFs of ??_ECProjectedShadowReceiver@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProjectedShadowReceiver@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CEffectIntermediateProducer **__fastcall CProjectedShadowReceiver::`vector deleting destructor'(
        CEffectIntermediateProducer **this,
        char a2)
{
  CProjectedShadowReceiver::~CProjectedShadowReceiver(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 128LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
