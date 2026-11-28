/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_5_::_lambda_2__void_::_Do_call @ 0x1801E85B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 */

char __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_5_::_lambda_2__void_::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v6; // [rsp+38h] [rbp+10h]

  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  BYTE4(v6) = 0;
  return Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork((__int64)SettingsManager, 0, 0, v6);
}
