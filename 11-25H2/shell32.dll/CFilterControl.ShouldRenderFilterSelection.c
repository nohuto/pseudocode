/*
 * XREFs of ?ShouldRenderFilterSelection@CFilterControl@@AEBA_NXZ
 * Callers:
 *     ?OnDestroy@CFilterControl@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?HasFilterStatesChanged@CFilterControl@@AEBA_NXZ
 */

char __fastcall CFilterControl::ShouldRenderFilterSelection(CFilterControl *this)
{
  char v2; // bl

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  v2 = 0;
  if ( *((_QWORD *)this + 7)
    && !*((_DWORD *)this + 33)
    && (CFilterControl::HasFilterStatesChanged(this) || *((_DWORD *)this + 42) || *((_DWORD *)this + 41)) )
  {
    return 1;
  }
  return v2;
}
