/*
 * XREFs of ??0ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18031743C
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802BCD50 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B30B4 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18019D840 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ConsumerDropRateMonitor *__fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::ConsumerDropRateMonitor(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this)
{
  __int128 v3; // [rsp+40h] [rbp-38h] BYREF
  __int128 v4; // [rsp+50h] [rbp-28h] BYREF
  __int128 v5; // [rsp+60h] [rbp-18h] BYREF

  `eh vector constructor iterator'(
    (char *)this,
    24LL,
    5LL,
    (void (__fastcall *)(char *))Microsoft::Diagnostics::ConsumerEventRateInfo::ConsumerEventRateInfo);
  *(_QWORD *)&v3 = L"ConsumerDropRatePerProviderKeyword";
  *((_QWORD *)&v3 + 1) = 34LL;
  v4 = *(_OWORD *)&off_1803A36F0;
  v5 = *(_OWORD *)&off_1803A36E0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 120,
    Microsoft::Diagnostics::ConsumerDropRateMonitor::k_eventRateThresholdDefault,
    &v5,
    &v4,
    &v3,
    0,
    1);
  *((_QWORD *)this + 37) = 0LL;
  *((_DWORD *)this + 76) = 0;
  return this;
}
