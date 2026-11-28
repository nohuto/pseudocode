/*
 * XREFs of ?ShouldRenderFilterSelection@CFilterControl@@AEBA_NXZ @ 0x18044301C
 * Callers:
 *     ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x180441D70 (-OnDestroy@CFilterControl@@UEAAJXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F940C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4R.c)
 *     ?HasFilterStatesChanged@CFilterControl@@AEBA_NXZ @ 0x180441C48 (-HasFilterStatesChanged@CFilterControl@@AEBA_NXZ.c)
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
