/*
 * XREFs of s_mmeNotifyDeviceRemoved
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CheckRpcClientTokenMembershipsDisjunctive@@YAHPEAX0PEAH@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?MmeOnDeviceRemoved@@YAJPEBG@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 */

__int64 __fastcall s_mmeNotifyDeviceRemoved(__int64 a1, const unsigned __int16 *a2)
{
  DWORD LastError; // esi
  _TP_TIMER **v4; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v6; // edi
  struct AudioSrvTelemetryProvider *v7; // rax
  _TP_TIMER **v8; // rax
  void *v9; // rdx
  void *v10; // rcx
  int v12; // [rsp+60h] [rbp+18h] BYREF
  void *v13; // [rsp+68h] [rbp+20h] BYREF

  LastError = 0;
  v12 = 0;
  v13 = 0LL;
  v4 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v6 = g_AudioSrvWatchDogTimerInMs;
    v7 = AudioSrvTelemetryProvider::Instance();
    v8 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v4,
           *((_TP_TIMER **)v7 + 1),
           v6,
           (_TP_TIMER *)L"s_mmeNotifyDeviceRemoved",
           pftDueTime);
  }
  else
  {
    v8 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v13, v8);
  if ( (unsigned int)CheckRpcClientTokenMembershipsDisjunctive(v10, v9, &v12) )
  {
    if ( !v12 || (MmeOnDeviceRemoved(a2), !v12) )
    {
      LastError = 5;
    }
  }
  else
  {
    LastError = GetLastError();
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v13);
  return LastError;
}
