/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801E301C
 * Callers:
 *     ??0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F05F8 (--0ScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F18E4 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F2D60 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F39A8 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801F4360 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F4B38 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetContainerType@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180239EE4 (-SetContainerType@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180242F74 (-CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180246990 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180247174 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18024AC40 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18025C104 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025CC3C (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026B9A8 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180276FFC (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A5680 (--0AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802AE8E4 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802E803C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x18011FC80 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
        __int64 a1,
        int *a2,
        __int128 *a3,
        __int128 *a4,
        char a5)
{
  __int128 v6; // xmm1
  int v7; // edx
  _QWORD v9[2]; // [rsp+50h] [rbp-38h] BYREF
  __int128 v10; // [rsp+60h] [rbp-28h] BYREF
  __int128 v11; // [rsp+70h] [rbp-18h] BYREF
  __int64 v12; // [rsp+90h] [rbp+8h] BYREF

  v12 = a1;
  v6 = *a3;
  v7 = *a2;
  v10 = *a4;
  v9[0] = 0LL;
  v9[1] = 0LL;
  v11 = v6;
  WORD2(v12) = 3;
  LODWORD(v12) = 1;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    a1,
    v7,
    (unsigned int)&v12,
    (unsigned int)&v11,
    &v10,
    a5,
    v9,
    0);
  return a1;
}
