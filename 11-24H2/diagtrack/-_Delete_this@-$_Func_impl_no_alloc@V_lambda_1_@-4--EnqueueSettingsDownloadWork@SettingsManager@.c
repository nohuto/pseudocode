/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_1_@?4??EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z@X$$V@std@@EEAAX_N@Z @ 0x18015B9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall __Delete_this____Func_impl_no_alloc_V_lambda_1___4__EnqueueSettingsDownloadWork_SettingsManager_Diagnostics_Microsoft__QEAAXAEBV__shared_ptr_UDownloadLatestSettingsData_SettingsManager_Diagnostics_Microsoft___std___Z_X__V_std__EEAAX_N_Z(
        _QWORD *a1,
        char a2)
{
  std::_Ref_count_base *v4; // rcx

  v4 = (std::_Ref_count_base *)a1[3];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
}
