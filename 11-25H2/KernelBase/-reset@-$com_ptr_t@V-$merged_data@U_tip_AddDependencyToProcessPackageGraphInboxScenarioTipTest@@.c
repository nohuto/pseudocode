/*
 * XREFs of ?reset@?$com_ptr_t@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18014B214
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A020 (AddDependencyToProcessPackageGraph.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x180149FC0 (-close@-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioT.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x18014979C (-Release@-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details.c)
 */

volatile signed __int32 *__fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>,wil::err_returncode_policy>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)tip2::details::merged_data<_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest,_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest>::Release(result);
  return result;
}
