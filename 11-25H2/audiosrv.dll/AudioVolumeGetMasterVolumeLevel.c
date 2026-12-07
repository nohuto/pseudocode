/*
 * XREFs of AudioVolumeGetMasterVolumeLevel
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioVolumeGetMasterVolumeLevel(_QWORD *a1, __int64 a2)
{
  _TP_TIMER **v4; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v6; // edi
  struct AudioSrvTelemetryProvider *v7; // rax
  _TP_TIMER **v8; // rdi
  __int64 result; // rax
  unsigned int v10; // ebx

  v4 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 72LL))(*a1, a2);
  }
  pftDueTime = (__int64)g_AudioHealthMonitor;
  v6 = g_AudioSrvWatchDogTimerInMs;
  v7 = AudioSrvTelemetryProvider::Instance();
  v8 = CWatchdogTimer<1>::CWatchdogTimer<1>(
         v4,
         *((_TP_TIMER **)v7 + 1),
         v6,
         (_TP_TIMER *)L"AudioVolumeGetMasterVolumeLevel",
         pftDueTime);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 72LL))(*a1, a2);
  v10 = result;
  if ( v8 )
  {
    CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v8);
    operator delete(v8, (const struct std::nothrow_t *)0x38);
    return v10;
  }
  return result;
}
