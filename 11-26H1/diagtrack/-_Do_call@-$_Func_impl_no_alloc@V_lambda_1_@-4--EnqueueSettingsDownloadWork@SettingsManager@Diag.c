/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?4??EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z@X$$V@std@@EEAAXXZ @ 0x1801DE590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall __Do_call____Func_impl_no_alloc_V_lambda_1___4__EnqueueSettingsDownloadWork_SettingsManager_Diagnostics_Microsoft__QEAAX_N0V__optional_K_std___Z_X__V_std__EEAAXXZ(
        __int64 a1)
{
  return Microsoft::Diagnostics::SettingsManager::DownloadSettingsWorkCallback(
           *(_QWORD *)(a1 + 8),
           *(_BYTE *)(a1 + 16),
           *(_BYTE *)(a1 + 17),
           *(_QWORD *)(a1 + 20));
}
