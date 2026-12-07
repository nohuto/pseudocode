/*
 * XREFs of s_pbmIsPlaying
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 */

__int64 __fastcall s_pbmIsPlaying(__int64 a1, __int64 a2)
{
  _TP_TIMER **v4; // rax
  _TP_TIMER **v5; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v7; // edi
  struct AudioSrvTelemetryProvider *v8; // rax
  unsigned int IsPlaying; // ebx
  void *v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0LL;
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
           (_TP_TIMER *)L"s_pbmIsPlaying",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v11, v4);
  if ( (unsigned int)IsPbmPlayingSupported() )
  {
    IsPlaying = PbmIsPlaying(a1, a2);
  }
  else
  {
    IsPlaying = 0;
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v11);
  return IsPlaying;
}
