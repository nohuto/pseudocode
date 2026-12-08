/*
 * XREFs of GetAudioSessionManager
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CComPtrBase@VCaptureMonitor@CMonitorManager@@@ATL@@IEAA@PEAVCaptureMonitor@CMonitorManager@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetAudioSessionManager(__int64 a1, const unsigned __int16 *a2, _QWORD *a3, _DWORD *a4)
{
  _TP_TIMER **v8; // rax
  _TP_TIMER **v9; // rsi
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v11; // edi
  struct AudioSrvTelemetryProvider *v12; // rax
  RTL_SRWLOCK *v13; // rcx
  _TP_TIMER **v14; // rax
  _TP_TIMER **v15; // rsi
  _TP_TIMER *v16; // rbx
  unsigned int v17; // edi
  struct AudioSrvTelemetryProvider *v18; // rax
  int EndpointStore; // eax
  unsigned int v20; // ebx
  __int64 (__fastcall *v21)(struct IAudioPolicyManager *, __int64, struct IAudioEndpointVolumeCallback **); // rbx
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  _QWORD *v25; // rax
  volatile int *v26; // rdx
  _QWORD *v27; // rbx
  struct CEndpointStore *v28; // rcx
  struct IAudioEndpointVolumeCallback *v29; // r8
  __int64 v30; // rcx
  struct IAudioEndpointVolumeCallback *v32; // [rsp+30h] [rbp-20h] BYREF
  struct CEndpointStore *v33; // [rsp+38h] [rbp-18h] BYREF
  void *v34; // [rsp+40h] [rbp-10h] BYREF
  void *v35; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v35 = 0LL;
  v34 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v8 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
      v11 = g_AudioSrvWatchDogTimerInMs;
      v12 = AudioSrvTelemetryProvider::Instance();
      v8 = CWatchdogTimer<1>::CWatchdogTimer<1>(
             v9,
             *((_TP_TIMER **)v12 + 1),
             v11,
             (_TP_TIMER *)L"GetAudioSessionManager",
             pftDueTime);
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v35, v8);
  }
  else
  {
    v14 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v14;
    if ( v14 )
    {
      v16 = (_TP_TIMER *)g_AudioHealthMonitor;
      v17 = g_AudioSrvWatchDogTimerInMs;
      v18 = AudioSrvTelemetryProvider::Instance();
      v14 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
              v15,
              *((_TP_TIMER **)v18 + 1),
              v17,
              (_TP_TIMER *)L"GetAudioSessionManager",
              v16);
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v34, v14);
  }
  v33 = 0LL;
  EndpointStore = CEndpointStoreCache::GetEndpointStore(v13, a2, &v33);
  v20 = EndpointStore;
  if ( EndpointStore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1432LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)(unsigned int)EndpointStore);
    goto LABEL_18;
  }
  v32 = 0LL;
  v21 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, __int64, struct IAudioEndpointVolumeCallback **))(*(_QWORD *)g_PolicyManager + 32LL);
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)&v32);
  v22 = v21(g_PolicyManager, a1, &v32);
  v20 = v22;
  if ( v22 < 0 )
  {
    v23 = (unsigned int)v22;
    v24 = 1439LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)v23);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v32);
    goto LABEL_18;
  }
  v25 = operator new[](0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v27 = v25;
  if ( !v25 )
  {
    v20 = -2147024882;
    v24 = 1442LL;
    v23 = 2147942414LL;
    goto LABEL_17;
  }
  v28 = v33;
  v29 = v32;
  *v25 = v33;
  if ( v28 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((struct CEndpointStore *)((char *)v28 + 12), v26);
  }
  ATL::CComPtrBase<CMonitorManager::CaptureMonitor>::CComPtrBase<CMonitorManager::CaptureMonitor>(v27 + 1, v29);
  *((_BYTE *)v27 + 16) = 0;
  v30 = (__int64)v32;
  *a3 = v27;
  *a4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 112LL))(v30) == 0;
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v32);
  v20 = 0;
LABEL_18:
  wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v33);
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v34);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v35);
  return v20;
}
