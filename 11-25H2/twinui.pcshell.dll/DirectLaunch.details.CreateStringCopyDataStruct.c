/*
 * XREFs of ?CreateStringCopyDataStruct@details@DirectLaunch@@YA?AUtagCOPYDATASTRUCT@@V?$basic_zstring_view@G@wil@@@Z
 * Callers:
 *     ?TrySendLaunchMessage@details@DirectLaunch@@YA_NPEAUHWND__@@V?$basic_zstring_view@G@wil@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61579316@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall DirectLaunch::details::CreateStringCopyDataStruct(__int64 a1, __int64 a2)
{
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61579316>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61579316>::GetImpl'::`2'::impl);
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 2 * *(_DWORD *)(a2 + 8) + 2;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  return a1;
}
