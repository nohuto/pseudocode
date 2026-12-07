/*
 * XREFs of AudioVolumeGetVolumeRange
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

__int64 __fastcall AudioVolumeGetVolumeRange(_QWORD *a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  _TP_TIMER **v5; // rbx
  _TP_TIMER **v10; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v12; // edi
  struct AudioSrvTelemetryProvider *v13; // rax
  unsigned int v14; // ebx
  void *v16; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0LL;
  v16 = 0LL;
  v10 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v12 = g_AudioSrvWatchDogTimerInMs;
    v13 = AudioSrvTelemetryProvider::Instance();
    v5 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v10,
           *((_TP_TIMER **)v13 + 1),
           v12,
           (_TP_TIMER *)L"AudioVolumeGetVolumeRange",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v16, v5);
  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64))(*(_QWORD *)*a1 + 200LL))(
          *a1,
          a2,
          a3,
          a4,
          a5);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v16);
  return v14;
}
