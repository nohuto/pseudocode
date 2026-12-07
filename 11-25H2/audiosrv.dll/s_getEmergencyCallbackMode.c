/*
 * XREFs of s_getEmergencyCallbackMode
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

__int64 __fastcall s_getEmergencyCallbackMode(__int64 a1, _DWORD *a2)
{
  _TP_TIMER **v2; // rbx
  _TP_TIMER **v4; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v6; // edi
  struct AudioSrvTelemetryProvider *v7; // rax
  void *v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  v9 = 0LL;
  v4 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v6 = g_AudioSrvWatchDogTimerInMs;
    v7 = AudioSrvTelemetryProvider::Instance();
    v2 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v4,
           *((_TP_TIMER **)v7 + 1),
           v6,
           (_TP_TIMER *)L"s_getEmergencyCallbackMode",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v9, v2);
  *a2 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *))(*(_QWORD *)g_PolicyManager + 272LL))(g_PolicyManager);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v9);
  return 0LL;
}
