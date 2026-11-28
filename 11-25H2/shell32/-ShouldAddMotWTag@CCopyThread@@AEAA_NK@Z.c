/*
 * XREFs of ?ShouldAddMotWTag@CCopyThread@@AEAA_NK@Z @ 0x1804C26E8
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804C0B9C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18046D120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@de.c)
 */

bool __fastcall CCopyThread::ShouldAddMotWTag(CCopyThread *this, int a2)
{
  int v4; // eax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl);
  if ( a2 == 3 )
  {
    v4 = *((_DWORD *)this + 35);
  }
  else
  {
    if ( a2 != 4 )
      return 0;
    v4 = *((_DWORD *)this + 36);
  }
  return v4 != 0;
}
