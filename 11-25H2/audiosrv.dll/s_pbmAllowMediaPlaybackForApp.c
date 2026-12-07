/*
 * XREFs of s_pbmAllowMediaPlaybackForApp
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall s_pbmAllowMediaPlaybackForApp(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  _TP_TIMER **v7; // r14
  __int64 pftDueTime; // rbx
  unsigned int v9; // edi
  struct AudioSrvTelemetryProvider *v10; // rax
  _TP_TIMER **v11; // rax
  unsigned int v12; // eax
  void *v14; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v14 = 0LL;
  v7 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v9 = g_AudioSrvWatchDogTimerInMs;
    v10 = AudioSrvTelemetryProvider::Instance();
    v11 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v7,
            *((_TP_TIMER **)v10 + 1),
            v9,
            (_TP_TIMER *)L"s_pbmAllowMediaPlaybackForApp",
            pftDueTime);
  }
  else
  {
    v11 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v14, v11);
  if ( (unsigned int)IsPbmAllowMediaPlaybackForAppSupported() )
  {
    v12 = PbmAllowMediaPlaybackForApp(a1, a2, a3);
LABEL_8:
    v3 = v12;
    goto LABEL_9;
  }
  if ( g_PolicyManager )
  {
    v12 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, __int64))(*(_QWORD *)g_PolicyManager + 176LL))(
            g_PolicyManager,
            a2);
    goto LABEL_8;
  }
LABEL_9:
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v14);
  return v3;
}
