/*
 * XREFs of s_mmeNotifyDeviceStateChanged
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CheckRpcClientTokenMembershipsDisjunctive@@YAHPEAX0PEAH@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?MmeOnDeviceStateChanged@@YAJPEBGK@Z
 *     ?OnDeviceStateChanged@DynamicAudioEndpointManager@@QEAAXPEBGK@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 */

__int64 __fastcall s_mmeNotifyDeviceStateChanged(__int64 a1, const unsigned __int16 *a2, unsigned int a3)
{
  DWORD LastError; // esi
  _TP_TIMER **v6; // r15
  __int64 pftDueTime; // rbx
  unsigned int v8; // edi
  struct AudioSrvTelemetryProvider *v9; // rax
  _TP_TIMER **v10; // rax
  void *v11; // rdx
  void *v12; // rcx
  DynamicAudioEndpointManager *v13; // rcx
  void *v15[5]; // [rsp+30h] [rbp-28h] BYREF
  int v16; // [rsp+78h] [rbp+20h] BYREF

  LastError = 0;
  v16 = 0;
  v15[0] = 0LL;
  v6 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v8 = g_AudioSrvWatchDogTimerInMs;
    v9 = AudioSrvTelemetryProvider::Instance();
    v10 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v6,
            *((_TP_TIMER **)v9 + 1),
            v8,
            (_TP_TIMER *)L"s_mmeNotifyDeviceStateChanged",
            pftDueTime);
  }
  else
  {
    v10 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v15, v10);
  if ( (unsigned int)CheckRpcClientTokenMembershipsDisjunctive(v12, v11, &v16) )
  {
    if ( !v16 || (MmeOnDeviceStateChanged(a2, a3), DynamicAudioEndpointManager::OnDeviceStateChanged(v13, a2, a3), !v16) )
    {
      LastError = 5;
    }
  }
  else
  {
    LastError = GetLastError();
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v15);
  return LastError;
}
