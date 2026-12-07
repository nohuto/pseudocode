/*
 * XREFs of s_setEmergencyCallbackMode
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall s_setEmergencyCallbackMode(__int64 a1, unsigned int a2)
{
  _TP_TIMER **v3; // rax
  _TP_TIMER **v4; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v6; // edi
  struct AudioSrvTelemetryProvider *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = 0LL;
  v3 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v6 = g_AudioSrvWatchDogTimerInMs;
    v7 = AudioSrvTelemetryProvider::Instance();
    v3 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v4,
           *((_TP_TIMER **)v7 + 1),
           v6,
           (_TP_TIMER *)L"s_setEmergencyCallbackMode",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v12, v3);
  v8 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD))(*(_QWORD *)g_PolicyManager + 264LL))(
         g_PolicyManager,
         a2);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      46LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\playbackmanagerrpc.cpp",
      (const char *)(unsigned int)v8);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v12);
  return v9;
}
