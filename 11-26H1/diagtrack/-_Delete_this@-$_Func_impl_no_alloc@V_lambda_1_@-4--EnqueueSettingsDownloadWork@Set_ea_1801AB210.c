/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_1_@?4??EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z@X$$V@std@@EEAAX_N@Z @ 0x1801AB210
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall __Delete_this____Func_impl_no_alloc_V_lambda_1___4__EnqueueSettingsDownloadWork_SettingsManager_Diagnostics_Microsoft__QEAAXAEBV__shared_ptr_UDownloadLatestSettingsData_SettingsManager_Diagnostics_Microsoft___std___Z_X__V_std__EEAAX_N_Z(
        __int64 a1,
        char a2)
{
  std::_Ref_count_base *v4; // rcx

  v4 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  if ( a2 )
    std::_Deallocate<16>(a1, 32LL);
}
