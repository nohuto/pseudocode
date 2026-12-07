/*
 * XREFs of PolicyConfigResetDeviceFormat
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

__int64 __fastcall PolicyConfigResetDeviceFormat(__int64 a1, GUID *a2, __int64 a3)
{
  _TP_TIMER **v4; // rbx
  _TP_TIMER **v5; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v7; // edi
  struct AudioSrvTelemetryProvider *v8; // rax
  unsigned int v9; // ebx
  void *v11; // [rsp+30h] [rbp-38h] BYREF
  GUID v12; // [rsp+38h] [rbp-30h]
  GUID ActivityId; // [rsp+48h] [rbp-20h] BYREF

  v12 = *a2;
  ActivityId = v12;
  EtwEventActivityIdControl(4u, &ActivityId);
  v4 = 0LL;
  v11 = 0LL;
  v5 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v7 = g_AudioSrvWatchDogTimerInMs;
    v8 = AudioSrvTelemetryProvider::Instance();
    v4 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v5,
           *((_TP_TIMER **)v8 + 1),
           v7,
           (_TP_TIMER *)L"PolicyConfigResetDeviceFormat",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v11, v4);
  v9 = (*(__int64 (__fastcall **)(CPolicyConfig *, __int64))(*(_QWORD *)g_PolicyConfig + 40LL))(g_PolicyConfig, a3);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v11);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v9;
}
