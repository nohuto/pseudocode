/*
 * XREFs of ?ClampInputCount@CEffectBrush@@QEBAII@Z
 * Callers:
 *     ?SetInputCount@?$CEffectBrushGeneratedT@VCEffectBrush@@VCBrush@@@@QEAAJI@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1243597114@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CEffectBrush::ClampInputCount(CEffectBrush *this, unsigned int a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1243597114>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1243597114>::GetImpl'::`2'::impl)
    && *((_DWORD *)this + 26) != -1
    && a2 )
  {
    return *((unsigned int *)this + 26);
  }
  return a2;
}
