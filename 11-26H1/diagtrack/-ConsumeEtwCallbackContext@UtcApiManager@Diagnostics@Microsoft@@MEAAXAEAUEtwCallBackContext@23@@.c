/*
 * XREFs of ?ConsumeEtwCallbackContext@UtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x180280CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18003D038 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18003D108 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801F4FDC (-GetInitialSettingsReadyMaxWait@ScenarioManager@Diagnostics@Microsoft@@QEAAKXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::ConsumeEtwCallbackContext(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct Microsoft::Diagnostics::EtwCallBackContext *a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::ScenarioManager *v5; // rcx
  DWORD InitialSettingsReadyMaxWait; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  int v15; // r9d
  Microsoft::Diagnostics::ETWConsumer *v16; // rbx
  __int64 v17; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v18; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    (__int64)a2,
    a3,
    a4);
  InitialSettingsReadyMaxWait = Microsoft::Diagnostics::ScenarioManager::GetInitialSettingsReadyMaxWait(v5);
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v7,
                      v8,
                      v9);
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)ScenarioManager + 4), InitialSettingsReadyMaxWait) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1895,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      v13);
  TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v11,
                      v12,
                      v13);
  v16 = (Microsoft::Diagnostics::ETWConsumer *)*Microsoft::Diagnostics::TriggerListener::GetConsumer(
                                                  (__int64)TriggerListener,
                                                  &v17,
                                                  1,
                                                  v15);
  if ( v18 )
    std::_Ref_count_base::_Decref(v18);
  Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(v16, a2);
}
