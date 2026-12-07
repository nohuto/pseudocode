/*
 * XREFs of asm_ApplicationSubmixDestroy
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCAppSubmixContext@@U?$default_delete@VCAppSubmixContext@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 */

__int64 __fastcall asm_ApplicationSubmixDestroy(__int64 **a1)
{
  _TP_TIMER **v2; // rax
  _TP_TIMER **v3; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v5; // edi
  struct AudioSrvTelemetryProvider *v6; // rax
  __int64 *v7; // rax
  void *v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0LL;
  v2 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v5 = g_AudioSrvWatchDogTimerInMs;
    v6 = AudioSrvTelemetryProvider::Instance();
    v2 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v3,
           *((_TP_TIMER **)v6 + 1),
           v5,
           (_TP_TIMER *)L"asm_ApplicationSubmixDestroy",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v9, v2);
  v7 = *a1;
  *a1 = 0LL;
  v10 = v7;
  std::unique_ptr<CAppSubmixContext>::~unique_ptr<CAppSubmixContext>(&v10);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v9);
  return 0LL;
}
