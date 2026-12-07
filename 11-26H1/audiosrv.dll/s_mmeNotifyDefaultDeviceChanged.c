/*
 * XREFs of s_mmeNotifyDefaultDeviceChanged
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
 *     ?MmeOnDefaultDeviceChanged@@YAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@PEBG@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 */

__int64 __fastcall s_mmeNotifyDefaultDeviceChanged(__int64 a1, int a2, unsigned int a3, const wchar_t *a4)
{
  DWORD LastError; // esi
  _TP_TIMER **v8; // rbp
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  _TP_TIMER **v12; // rax
  void *v13; // rdx
  void *v14; // rcx
  _TP_TIMER **v15; // rbp
  _TP_TIMER *v16; // rbx
  unsigned int v17; // edi
  struct AudioSrvTelemetryProvider *v18; // rax
  _TP_TIMER **v19; // rax
  int v21; // [rsp+30h] [rbp-38h] BYREF
  void *v22; // [rsp+38h] [rbp-30h] BYREF
  void *v23[2]; // [rsp+40h] [rbp-28h] BYREF

  LastError = 0;
  v21 = 0;
  v23[0] = 0LL;
  v22 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v8 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
      v10 = g_AudioSrvWatchDogTimerInMs;
      v11 = AudioSrvTelemetryProvider::Instance();
      v12 = CWatchdogTimer<1>::CWatchdogTimer<1>(
              v8,
              *((_TP_TIMER **)v11 + 1),
              v10,
              (_TP_TIMER *)L"s_mmeNotifyDefaultDeviceChanged",
              pftDueTime);
    }
    else
    {
      v12 = 0LL;
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(v23, v12);
  }
  else
  {
    v15 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v15 )
    {
      v16 = (_TP_TIMER *)g_AudioHealthMonitor;
      v17 = g_AudioSrvWatchDogTimerInMs;
      v18 = AudioSrvTelemetryProvider::Instance();
      v19 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
              v15,
              *((_TP_TIMER **)v18 + 1),
              v17,
              (_TP_TIMER *)L"s_mmeNotifyDefaultDeviceChanged",
              v16);
    }
    else
    {
      v19 = 0LL;
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v22, v19);
  }
  if ( (unsigned int)CheckRpcClientTokenMembershipsDisjunctive(v14, v13, &v21) )
  {
    if ( !v21 || (MmeOnDefaultDeviceChanged(a2, a3, a4), !v21) )
    {
      LastError = 5;
    }
  }
  else
  {
    LastError = GetLastError();
  }
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v22);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v23);
  return LastError;
}
