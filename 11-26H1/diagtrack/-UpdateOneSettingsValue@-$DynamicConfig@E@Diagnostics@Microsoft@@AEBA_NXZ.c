/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180120764
 * Callers:
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x1800550E4 (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x18011F980 (--0-$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180057FE0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateOneSettingsValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v6; // rdx
  char result; // al
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  v6 = a1 + 176;
  if ( *(_QWORD *)(a1 + 200) > 7uLL )
    v6 = *(_QWORD *)(a1 + 176);
  *((_QWORD *)&v8 + 1) = *(_QWORD *)(a1 + 192);
  *(_QWORD *)&v8 = v6;
  result = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, &v8, &v9);
  if ( result )
  {
    *(_BYTE *)(a1 + 211) = v9;
    return 1;
  }
  return result;
}
