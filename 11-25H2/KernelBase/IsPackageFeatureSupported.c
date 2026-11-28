/*
 * XREFs of IsPackageFeatureSupported @ 0x18014FF20
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB@@@details@wil@@QEAA_NXZ @ 0x18014F528 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoGenerateSparsePa_ea_18014F528.c)
 */

__int64 __fastcall IsPackageFeatureSupported(int a1)
{
  if ( a1 == 1 )
    return (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AutoGenerateSparsePackagesForMCPB>::GetImpl'::`2'::impl);
  else
    return 0LL;
}
