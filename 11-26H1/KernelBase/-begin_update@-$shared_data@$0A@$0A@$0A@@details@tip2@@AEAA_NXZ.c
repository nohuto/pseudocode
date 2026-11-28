/*
 * XREFs of ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180152720
 * Callers:
 *     ??0?$test_data_control@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18014F128 (--0-$test_data_control@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTe.c)
 *     ?log_failure@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x1801534D4 (-log_failure@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall tip2::details::shared_data<0,0,0>::begin_update(__int64 a1)
{
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 192));
  ++*(_DWORD *)(a1 + 232);
  return (*(_DWORD *)(a1 + 64) & 0x100) == 0;
}
