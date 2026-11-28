/*
 * XREFs of ??0ReentrancyMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1803156CC
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802BB540 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800B31C0 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18019D6E0 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??0?$unordered_set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x1802FEDA4 (--0-$unordered_set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$hash@V-$b.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::ReentrancyMonitor *__fastcall Microsoft::Diagnostics::ReentrancyMonitor::ReentrancyMonitor(
        Microsoft::Diagnostics::ReentrancyMonitor *this)
{
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF

  std::_Mutex_base::_Mutex_base(this, 256);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((__int64)this + 56, (int *)L"2");
  `eh vector constructor iterator'(
    (char *)this + 240,
    16LL,
    5LL,
    (void (__fastcall *)(char *))Microsoft::Diagnostics::ReentrancyInfo::ReentrancyInfo);
  std::unordered_set<std::wstring>::unordered_set<std::wstring>((__int64)this + 320);
  v3 = *(_OWORD *)&off_1803A1650;
  *((_BYTE *)this + 232) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v3);
  return this;
}
