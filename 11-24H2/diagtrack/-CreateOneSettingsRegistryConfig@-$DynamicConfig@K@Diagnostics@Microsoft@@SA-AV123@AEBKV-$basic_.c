/*
 * XREFs of ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B30B4
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801FF2BC (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022CD08 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023A6F8 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180293FCC (--0ScenarioThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x1802AA0F8 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B3450 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B5518 (--0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802D3D38 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802FB458 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802FB5D8 (-RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802FB754 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z @ 0x1803170C8 (--0EventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@@Z.c)
 *     ??0ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18031743C (--0ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800B3274 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
        __int64 a1,
        int *a2,
        __int128 *a3,
        __int128 *a4,
        __int128 *a5,
        char a6,
        char a7)
{
  char v7; // al
  __int16 v11; // r9
  __int16 v12; // dx
  __int16 v13; // cx
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  int v17; // edx
  __int64 v19; // [rsp+40h] [rbp-68h] BYREF
  __int128 v20; // [rsp+60h] [rbp-48h] BYREF
  __int128 v21; // [rsp+70h] [rbp-38h] BYREF
  __int128 v22; // [rsp+80h] [rbp-28h] BYREF

  v7 = 0;
  v19 = a1;
  v11 = 0;
  v12 = 1;
  v13 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v11 = 3;
    v12 = 0;
    v13 = 1;
  }
  else
  {
    v7 = a7;
  }
  v14 = *a5;
  v15 = *a4;
  LOWORD(v19) = v13;
  v20 = v14;
  v16 = *a3;
  WORD1(v19) = v12;
  v17 = *a2;
  WORD2(v19) = v11;
  v21 = v15;
  v22 = v16;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    a1,
    v17,
    (unsigned int)&v19,
    (unsigned int)&v22,
    (__int64)&v21,
    a6,
    (__int64)&v20,
    v7,
    v19);
  return a1;
}
