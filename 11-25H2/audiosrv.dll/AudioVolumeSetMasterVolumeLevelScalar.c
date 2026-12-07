/*
 * XREFs of AudioVolumeSetMasterVolumeLevelScalar
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioVolumeSetMasterVolumeLevelScalar(_QWORD *a1, GUID *a2, __int64 a3, __int64 a4, __int64 a5)
{
  _TP_TIMER **v7; // rbx
  _TP_TIMER **v8; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  void *v15; // [rsp+30h] [rbp-68h] BYREF
  GUID v16; // [rsp+38h] [rbp-60h]
  GUID ActivityId; // [rsp+48h] [rbp-50h] BYREF

  v16 = *a2;
  ActivityId = v16;
  EtwEventActivityIdControl(4u, &ActivityId);
  v7 = 0LL;
  v15 = 0LL;
  v8 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v10 = g_AudioSrvWatchDogTimerInMs;
    v11 = AudioSrvTelemetryProvider::Instance();
    v7 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v8,
           *((_TP_TIMER **)v11 + 1),
           v10,
           (_TP_TIMER *)L"AudioVolumeSetMasterVolumeLevelScalar",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v15, v7);
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*a1 + 64LL))(*a1, v12, a4, a5);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v15);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v13;
}
