/*
 * XREFs of ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180057FE0
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x18002E8C0 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180057078 (-ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x180057D9C (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18005E310 (-UpdateOneSettingsValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9D74 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800CC6D4 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18011DA7C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180120764 (-UpdateOneSettingsValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180122A94 (-UpdateOneSettingsValue@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x180145668 (-CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x18015432C (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801556C4 (-NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@SystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801981A0 (-NotifySettingUpdate@SystemStateManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801A09D0 (-NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801AC7E0 (-UpdateOneSettingsValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x1801EE08C (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 *     ?IsUtcCpuLimitDefinedInOneSettings@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAK@Z @ 0x180258CAC (-IsUtcCpuLimitDefinedInOneSettings@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAK@Z.c)
 * Callees:
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_zstring_view@_W@wil@@AEAKE_N@Z @ 0x180056C5C (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_zstring_view@_W@wil@@AEAKE_N@.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800581B8 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?HandleInvalidSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801C7F6C (-HandleInvalidSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXJV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SettingsManager::GetSetting(__int64 a1, __int128 *a2, _DWORD *a3)
{
  char v6; // bl
  _QWORD *v8; // rax
  int v9; // eax
  _QWORD *v10; // rdx
  __int128 v11; // [rsp+20h] [rbp-50h] BYREF
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h]
  unsigned __int64 v15; // [rsp+58h] [rbp-18h]

  std::wstring::wstring(v13);
  v11 = *a2;
  v6 = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(a1, &v11, v13) )
  {
    v8 = v13;
    if ( v15 > 7 )
      v8 = (_QWORD *)v13[0];
    *(_QWORD *)&v11 = v8;
    *((_QWORD *)&v11 + 1) = v14;
    v9 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>((const wchar_t **)&v11, a3);
    if ( v9 >= 0 )
    {
      v6 = 1;
    }
    else
    {
      v10 = v13;
      if ( v15 > 7 )
        v10 = (_QWORD *)v13[0];
      *(_QWORD *)&v11 = v10;
      *((_QWORD *)&v11 + 1) = v14;
      v12 = *a2;
      ((void (__fastcall *)(__int64, _QWORD, __int128 *, __int128 *))Microsoft::Diagnostics::SettingsManager::HandleInvalidSetting)(
        a1,
        (unsigned int)v9,
        &v12,
        &v11);
    }
    std::wstring::_Tidy_deallocate(v13);
    return v6;
  }
  else
  {
    std::wstring::_Tidy_deallocate(v13);
    return 0;
  }
}
