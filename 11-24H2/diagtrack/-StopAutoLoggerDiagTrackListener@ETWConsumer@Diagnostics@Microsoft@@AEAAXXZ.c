/*
 * XREFs of ?StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BF62C
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802BCD50 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     _alloca_probe @ 0x180354390 (_alloca_probe.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::StopAutoLoggerDiagTrackListener(
        Microsoft::Diagnostics::ETWConsumer *this)
{
  signed int v1; // eax
  bool v2; // sf
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+20h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+10B8h] [rbp+0h]

  memset_0(&Properties, 0, 0x1078uLL);
  Properties.Wnode.BufferSize = 4216;
  Properties.Wnode.Flags = 0x20000;
  Properties.LoggerNameOffset = 120;
  Properties.Wnode.Guid = Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid;
  Properties.LogFileNameOffset = 2168;
  v1 = StopTraceW(0LL, L"Autologger-Diagtrack-Listener", &Properties);
  v2 = v1 < 0;
  if ( v1 > 0 )
  {
    v1 = (unsigned __int16)v1 | 0x80070000;
    v2 = v1 < 0;
  }
  if ( v2 && v1 != -2147024662 && v1 != -2147020695 )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x205,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v1);
}
