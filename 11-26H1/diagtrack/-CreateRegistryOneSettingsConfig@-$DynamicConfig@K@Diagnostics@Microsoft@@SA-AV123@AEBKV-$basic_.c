/*
 * XREFs of ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x18025E358
 * Callers:
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EDD30 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801EFB44 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802E803C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1802F4E88 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x18011FC80 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
        __int64 a1,
        int *a2,
        __int128 *a3,
        __int128 *a4,
        __int128 *a5,
        char a6,
        char a7)
{
  char v7; // al
  __int16 v10; // r9
  __int16 v11; // cx
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  int v14; // edx
  __int128 v15; // xmm0
  __int64 v17; // [rsp+40h] [rbp-58h] BYREF
  __int128 v18; // [rsp+60h] [rbp-38h] BYREF
  __int128 v19; // [rsp+70h] [rbp-28h] BYREF
  __int128 v20; // [rsp+80h] [rbp-18h] BYREF

  v7 = 0;
  v17 = a1;
  v10 = 0;
  v11 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v10 = 3;
    v11 = 0;
  }
  else
  {
    v7 = a7;
  }
  v12 = *a5;
  v13 = *a4;
  v14 = *a2;
  WORD1(v17) = v11;
  v18 = v12;
  v15 = *a3;
  LOWORD(v17) = 1;
  WORD2(v17) = v10;
  v19 = v13;
  v20 = v15;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    a1,
    v14,
    (unsigned int)&v17,
    (unsigned int)&v20,
    &v19,
    a6,
    &v18,
    v7,
    v17);
  return a1;
}
