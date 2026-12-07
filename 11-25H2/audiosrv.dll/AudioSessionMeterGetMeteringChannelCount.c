/*
 * XREFs of AudioSessionMeterGetMeteringChannelCount
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioSessionMeterGetMeteringChannelCount(__int64 *a1, __int64 a2)
{
  __int64 v2; // r14
  _TP_TIMER **v4; // rax
  _TP_TIMER **v5; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v7; // edi
  struct AudioSrvTelemetryProvider *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  void *v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1;
  v12 = 0LL;
  v4 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v7 = g_AudioSrvWatchDogTimerInMs;
    v8 = AudioSrvTelemetryProvider::Instance();
    v4 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v5,
           *((_TP_TIMER **)v8 + 1),
           v7,
           (_TP_TIMER *)L"AudioSessionMeterGetMeteringChannelCount",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v12, v4);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 240LL))(v2, a2);
  v10 = v9;
  if ( v9 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioSessionMeterGetMeteringChannelCount", 2395, v9);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v12);
  return v10;
}
