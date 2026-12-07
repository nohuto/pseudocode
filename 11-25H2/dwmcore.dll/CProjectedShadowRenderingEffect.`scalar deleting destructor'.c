/*
 * XREFs of ??_GCProjectedShadowRenderingEffect@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommonRenderingEffect@@MEAA@XZ
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?Free@?$CThreadLocalObjectCache@VCCommonRenderingEffect@@V1@@@SAXPEAX@Z
 */

CProjectedShadowRenderingEffect *__fastcall CProjectedShadowRenderingEffect::`scalar deleting destructor'(
        CProjectedShadowRenderingEffect *this,
        char a2)
{
  CCommonRenderingEffect::~CCommonRenderingEffect(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 72LL);
    }
    else
    {
      CThreadLocalObjectCache<CCommonRenderingEffect,CCommonRenderingEffect>::Free(this);
    }
  }
  return this;
}
