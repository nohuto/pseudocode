/*
 * XREFs of ??0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802CC13C
 * Callers:
 *     ??0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F04B8 (--0MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x18012085C (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x18018EAD4 (--0-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::ScenarioThrottleMonitor *__fastcall Microsoft::Diagnostics::ScenarioThrottleMonitor::ScenarioThrottleMonitor(
        Microsoft::Diagnostics::ScenarioThrottleMonitor *this)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  int v7[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v8; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v9; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::Diagnostics::ScenarioThrottleMonitor *v10; // [rsp+70h] [rbp-90h]
  __int128 v11; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v12[224]; // [rsp+90h] [rbp-70h] BYREF

  v10 = this;
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>((__int64 *)this);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>((__int64 *)this + 5);
  *((_DWORD *)this + 14) = 100000;
  v7[0] = 1000;
  *(_QWORD *)&v8 = L"MaxScenarioCompletionsPerHour";
  *((_QWORD *)&v8 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"MaxScenarioCompletionsPerHour");
  *(_QWORD *)&v9 = L"MaxCompletionsPerHour";
  *((_QWORD *)&v9 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"MaxCompletionsPerHour");
  v11 = *(_OWORD *)&off_1803AC320;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
         (__int64)v12,
         v7,
         &v11,
         &v9,
         &v8,
         0,
         0);
  *((_DWORD *)this + 15) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v12,
    v3,
    v4,
    v5);
  return this;
}
