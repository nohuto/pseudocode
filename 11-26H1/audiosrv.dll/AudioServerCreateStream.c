/*
 * XREFs of AudioServerCreateStream
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateStream@CVADServer@@UEAAJPEAUIAudioProcess@@W4SYSTEM_AUDIO_STREAM_TYPE@@_J2PEBGPEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?GetThreadLogonSessionStringSid@@YAJPEAPEAG@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioServerCreateStream(
        _OWORD *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  unsigned __int16 *v6; // rdi
  __int64 (__fastcall *v11)(struct IAudioPolicyManager *, _QWORD, ULONGLONG *); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  _TP_TIMER **v15; // rax
  _TP_TIMER **v16; // rsi
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v18; // edi
  struct AudioSrvTelemetryProvider *v19; // rax
  _TP_TIMER **v20; // rax
  _TP_TIMER **v21; // rsi
  _TP_TIMER *v22; // rbx
  unsigned int v23; // edi
  struct AudioSrvTelemetryProvider *v24; // rax
  RPC_STATUS v25; // ebx
  __int64 v26; // rdx
  unsigned __int64 v27; // r9
  int ThreadLogonSessionStringSid; // eax
  const char *v29; // r9
  const char *v30; // r9
  int Stream; // eax
  unsigned __int16 *v33; // [rsp+40h] [rbp-39h] BYREF
  void *v34; // [rsp+48h] [rbp-31h] BYREF
  void *v35; // [rsp+50h] [rbp-29h] BYREF
  int v36; // [rsp+58h] [rbp-21h] BYREF
  ULONGLONG v37; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v38[16]; // [rsp+68h] [rbp-11h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v6 = a6;
  v33 = a6;
  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v38, a1);
  v37 = 0LL;
  v11 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, ULONGLONG *))(*(_QWORD *)g_PolicyManager + 32LL);
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)&v37);
  v12 = v11(g_PolicyManager, 0LL, &v37);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v36 = 0;
    v12 = (*(__int64 (__fastcall **)(ULONGLONG, bool, _QWORD, int *))(*(_QWORD *)v37 + 152LL))(v37, a2 == 1, a5, &v36);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 2945LL;
      goto LABEL_5;
    }
    if ( !v36 )
    {
      v13 = -2005139338;
      goto LABEL_29;
    }
    v35 = 0LL;
    v34 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
    {
      v15 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
      v16 = v15;
      if ( v15 )
      {
        pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
        v18 = g_AudioSrvWatchDogTimerInMs;
        v19 = AudioSrvTelemetryProvider::Instance();
        v15 = CWatchdogTimer<1>::CWatchdogTimer<1>(
                v16,
                *((_TP_TIMER **)v19 + 1),
                v18,
                (_TP_TIMER *)L"AudioServerCreateStream",
                pftDueTime);
        v6 = v33;
      }
      std::unique_ptr<CWatchdogTimer<1>>::reset(&v35, v15);
    }
    else
    {
      v20 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
      v21 = v20;
      if ( v20 )
      {
        v22 = (_TP_TIMER *)g_AudioHealthMonitor;
        v23 = g_AudioSrvWatchDogTimerInMs;
        v24 = AudioSrvTelemetryProvider::Instance();
        v20 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
                v21,
                *((_TP_TIMER **)v24 + 1),
                v23,
                (_TP_TIMER *)L"AudioServerCreateStream",
                v22);
        v6 = v33;
      }
      std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v34, v20);
    }
    v33 = 0LL;
    v25 = RpcImpersonateClient(0LL);
    if ( v25 )
    {
      v13 = v25 | 0x80010000;
      v26 = 2960LL;
      v27 = v13;
    }
    else
    {
      ThreadLogonSessionStringSid = GetThreadLogonSessionStringSid(&v33);
      v13 = ThreadLogonSessionStringSid;
      if ( ThreadLogonSessionStringSid < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2968LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)ThreadLogonSessionStringSid);
        if ( !RevertToSelf() )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xB95,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            v29);
        }
        goto LABEL_18;
      }
      if ( !RevertToSelf() )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xB95,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          v30);
      }
      Stream = CVADServer::CreateStream((__int64)a1, v37, a2, a3, a4, (__int64)v33, (struct SYSTEM_AUDIO_STREAM *)v6);
      v13 = Stream;
      if ( Stream >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v33);
        std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v34);
        std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v35);
        v13 = 0;
        goto LABEL_29;
      }
      if ( (unsigned int)(Stream + 2005139335) <= 2 || Stream == -2005139370 )
      {
        goto LABEL_18;
      }
      v27 = (unsigned int)Stream;
      v26 = 2977LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v27);
LABEL_18:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v33);
    std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v34);
    std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v35);
    goto LABEL_29;
  }
  v14 = 2936LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
    (const char *)(unsigned int)v12);
LABEL_29:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v37);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v13;
}
