/*
 * XREFs of ?close@?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x180149FC0
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A020 (AddDependencyToProcessPackageGraph.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180147248 (--1-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTe.c)
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x1801476B0 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014797C (GetBestMatchPackageFullNameAndStatus.c)
 *     GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario @ 0x1801481C8 (GetBestMatchPackageFullNameAndStatusFallbackForInboxPackageScenario.c)
 *     LogInboxPackagePreRegisterInfoFromRegistry @ 0x180149140 (LogInboxPackagePreRegisterInfoFromRegistry.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18014A0F4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18014B214 (-reset@-$com_ptr_t@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>>::close(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update(v2 + 8);
    return wil::com_ptr_t<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>,wil::err_returncode_policy>::reset(a1);
  }
  return result;
}
