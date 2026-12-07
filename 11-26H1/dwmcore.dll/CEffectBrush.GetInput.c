/*
 * XREFs of ?GetInput@CEffectBrush@@QEBAPEAVCBrush@@I@Z
 * Callers:
 *     ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?PopLayerTransformFromExplicitSurfaceInput@CTreeEffectLayer@@AEAAXXZ
 *     ?PushLayerTransformOnExplicitSurfaceInput@CTreeEffectLayer@@AEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3922508091@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

struct CBrush *__fastcall CEffectBrush::GetInput(CEffectBrush *this, unsigned int a2)
{
  __int64 v2; // rbx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3922508091>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3922508091>::GetImpl'::`2'::impl)
    && (unsigned int)v2 >= *((_DWORD *)this + 48) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      520LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\effectbrush.cpp",
      v4);
  }
  return *(struct CBrush **)(*((_QWORD *)this + 21) + 8 * v2);
}
