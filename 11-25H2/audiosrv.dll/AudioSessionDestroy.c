/*
 * XREFs of AudioSessionDestroy
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall AudioSessionDestroy(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rsi
  _TP_TIMER **v3; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v5; // edi
  struct AudioSrvTelemetryProvider *v6; // rax
  _TP_TIMER **v7; // rdi
  int v8; // ebx

  v1 = *a1;
  v3 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v5 = g_AudioSrvWatchDogTimerInMs;
    v6 = AudioSrvTelemetryProvider::Instance();
    v7 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v3,
           *((_TP_TIMER **)v6 + 1),
           v5,
           (_TP_TIMER *)L"AudioSessionDestroy",
           pftDueTime);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = _InterlockedDecrement(v1 + 6);
  if ( !v8 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 104LL))(v1);
  }
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_107d044d66f03ac8dbb72b876c94cd4d_Traceguids, v8);
  }
  *a1 = 0LL;
  if ( v7 )
  {
    CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v7);
    operator delete(v7, (const struct std::nothrow_t *)0x38);
  }
  return 0LL;
}
