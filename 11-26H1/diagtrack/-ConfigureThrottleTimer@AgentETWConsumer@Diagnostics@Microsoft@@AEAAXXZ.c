/*
 * XREFs of ?ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802F56E0
 * Callers:
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1802F4E88 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802F69A4 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x1801EC1F0 (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::ConfigureThrottleTimer(PTP_TIMER *this)
{
  DWORD *ProducerThrottleTimerConfig; // rax
  DWORD v3; // r8d
  DWORD v4; // r9d
  _DWORD v5[18]; // [rsp+20h] [rbp-48h] BYREF
  _FILETIME pftDueTime; // [rsp+70h] [rbp+8h] BYREF

  ProducerThrottleTimerConfig = Microsoft::Diagnostics::TriggerListener::GetProducerThrottleTimerConfig(v5);
  v3 = *ProducerThrottleTimerConfig;
  v4 = ProducerThrottleTimerConfig[6];
  pftDueTime = (_FILETIME)(-10000LL * *ProducerThrottleTimerConfig);
  SetThreadpoolTimer(this[185], &pftDueTime, v3, v4);
}
