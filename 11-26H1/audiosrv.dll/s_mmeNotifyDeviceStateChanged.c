/*
 * XREFs of s_mmeNotifyDeviceStateChanged
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?CheckRpcClientTokenMembershipsDisjunctive@@YAHPEAX0PEAH@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?MmeOnDeviceStateChanged@@YAJPEBGK@Z
 *     ?OnDeviceStateChanged@DynamicAudioEndpointManager@@QEAAXPEBGK@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 */

__int64 __fastcall s_mmeNotifyDeviceStateChanged(__int64 a1, const unsigned __int16 *a2, unsigned int a3)
{
  DWORD LastError; // esi
  _TP_TIMER **v6; // rbp
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v8; // edi
  struct AudioSrvTelemetryProvider *v9; // rax
  _TP_TIMER **v10; // rax
  void *v11; // rdx
  void *v12; // rcx
  _TP_TIMER **v13; // rbp
  _TP_TIMER *v14; // rbx
  unsigned int v15; // edi
  struct AudioSrvTelemetryProvider *v16; // rax
  _TP_TIMER **v17; // rax
  DynamicAudioEndpointManager *v18; // rcx
  void *v20; // [rsp+30h] [rbp-28h] BYREF
  void *v21[4]; // [rsp+38h] [rbp-20h] BYREF
  int v22; // [rsp+78h] [rbp+20h] BYREF

  LastError = 0;
  v22 = 0;
  v21[0] = 0LL;
  v20 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v6 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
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
    std::unique_ptr<CWatchdogTimer<1>>::reset(v21, v10);
  }
  else
  {
    v13 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v13 )
    {
      v14 = (_TP_TIMER *)g_AudioHealthMonitor;
      v15 = g_AudioSrvWatchDogTimerInMs;
      v16 = AudioSrvTelemetryProvider::Instance();
      v17 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
              v13,
              *((_TP_TIMER **)v16 + 1),
              v15,
              (_TP_TIMER *)L"s_mmeNotifyDeviceStateChanged",
              v14);
    }
    else
    {
      v17 = 0LL;
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v20, v17);
  }
  if ( (unsigned int)CheckRpcClientTokenMembershipsDisjunctive(v12, v11, &v22) )
  {
    if ( !v22 || (MmeOnDeviceStateChanged(a2, a3), DynamicAudioEndpointManager::OnDeviceStateChanged(v18, a2, a3), !v22) )
    {
      LastError = 5;
    }
  }
  else
  {
    LastError = GetLastError();
  }
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v20);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v21);
  return LastError;
}
