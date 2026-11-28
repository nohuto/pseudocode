/*
 * XREFs of IsPackageHardeningAllowed @ 0x1801513AC
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011DE30 (AddDependencyToProcessPackageGraph.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x18014F720 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014F9D4 (GetBestMatchPackageFullNameAndStatus.c)
 * Callees:
 *     IsRunningOnLocalSystem @ 0x18015145C (IsRunningOnLocalSystem.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SuppressCorrectInboxPackageCheckForSystem@@@details@wil@@QEAA_NXZ @ 0x18015252C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SuppressCorrectInboxPac.c)
 */

bool __fastcall IsPackageHardeningAllowed(char a1)
{
  if ( a1 )
    return 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SuppressCorrectInboxPackageCheckForSystem>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_SuppressCorrectInboxPackageCheckForSystem>::GetImpl'::`2'::impl) )
    return (unsigned __int8)IsRunningOnLocalSystem() == 0;
  return 1;
}
