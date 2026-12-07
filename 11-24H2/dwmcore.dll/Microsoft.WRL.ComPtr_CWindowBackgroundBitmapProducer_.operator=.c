/*
 * XREFs of ??4?$ComPtr@VCWindowBackgroundBitmapProducer@@@WRL@Microsoft@@QEAAAEAV012@PEAVCWindowBackgroundBitmapProducer@@@Z
 * Callers:
 *     ?Update@CCachedWindowBackgroundTreatment@@QEAAJPEAVCWindowBackgroundTreatment@@AEBVCMILMatrix@@AEBU_D3DCOLORVALUE@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 */

CEffectIntermediateProducer **__fastcall Microsoft::WRL::ComPtr<CWindowBackgroundBitmapProducer>::operator=(
        CEffectIntermediateProducer **a1,
        __int64 a2)
{
  CEffectIntermediateProducer *v5; // rcx

  if ( *a1 != (CEffectIntermediateProducer *)a2 )
  {
    if ( a2 )
    {
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(a2 + 8));
    }
    v5 = *a1;
    *a1 = (CEffectIntermediateProducer *)a2;
    if ( v5 )
    {
      CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v5);
    }
  }
  return a1;
}
