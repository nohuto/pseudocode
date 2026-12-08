/*
 * XREFs of AudioServerIsFormatSupported
 * Callers:
 *     AudioServerGetSharedModeEnginePeriod
 * Callees:
 *     ??$copy_to@VCAudioSession@@@?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAVCAudioSession@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@UKSDATAFORMAT_WAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AllowUseofOffloadResources@@YA_NPEAVCEndpointCharacteristics@@PEAUIAudioProcess@@K@Z
 *     ?AreResourcesAvailableForStream@@YAHPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@KH@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?CreateKSFormatFromWFXFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAUKSDATAFORMAT_WAVEFORMATEX@@@Z
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?DeriveOffloadConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUtWAVEFORMATEX@@U_GUID@@22KPEAPEAU2@@Z
 *     ?GetAcceptableSPDIFTypeForDevice@@YAJPEAUIMMDevice@@PEBUtWAVEFORMATEX@@PEAPEAU2@H@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?IsExclusiveModeDisabled@@YAHPEAUIMMDevice@@@Z
 *     ?IsOffloadDisabled@@YAHPEAUIMMDevice@@@Z
 *     ?IsSPDIFEndpoint@CEndpointCharacteristics@@QEAA_NXZ
 *     ?IsSPDIFFormat@@YAHPEBUtWAVEFORMATEX@@@Z
 *     ?IsStreamFormatSupportedForMixFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@3PEAPEAU4@@Z
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetCustomResourceManagerService@CEndpointCharacteristics@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ValidateVadServerSettings@@YAJPEAUVadServerSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0zqttq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AudioServerIsFormatSupported(
        __int64 a1,
        struct tWAVEFORMATEX *a2,
        int a3,
        __int64 a4,
        struct tWAVEFORMATEX *Src,
        struct tWAVEFORMATEX **a6)
{
  struct tWAVEFORMATEX *v8; // rbx
  struct tWAVEFORMATEX *v10; // rdi
  _TP_TIMER **v11; // rax
  _TP_TIMER **v12; // rsi
  _TP_TIMER *v13; // rbx
  unsigned int v14; // edi
  struct AudioSrvTelemetryProvider *v15; // rax
  __int64 v16; // rcx
  _TP_TIMER **v17; // rax
  _TP_TIMER **v18; // rsi
  _TP_TIMER *v19; // rbx
  unsigned int v20; // edi
  struct AudioSrvTelemetryProvider *v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  int KSFormatFromWFXFormat; // ebx
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // r8
  int EndpointCharacteristicsDescriptor; // eax
  CEndpointCharacteristics *v29; // rbx
  unsigned __int64 v30; // r9
  __int64 v31; // rdx
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v32; // ebx
  __int64 (__fastcall *v33)(struct IAudioPolicyManager *, __int64, struct IAudioProcess **); // rbx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // r15d
  struct tWAVEFORMATEX *v39; // r8
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // eax
  int v43; // eax
  void **v44; // rcx
  struct IMMDevice *v45; // rbx
  int v46; // r13d
  __int64 v47; // r15
  int v48; // edi
  __int64 (__fastcall *v49)(struct IAudioPolicyManager *, _QWORD, struct IAudioProcess **); // rdi
  int v50; // eax
  int v51; // edi
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // r8
  int AcceptableSPDIFTypeForDevice; // eax
  struct IMMDevice v57; // rax
  int v58; // eax
  __int64 v59; // rax
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // r8
  struct _GUID *pftDueTime; // [rsp+20h] [rbp-E0h]
  int *pftDueTimea; // [rsp+20h] [rbp-E0h]
  struct tWAVEFORMATEX *v66; // [rsp+80h] [rbp-80h] BYREF
  struct IMMDevice *v67; // [rsp+88h] [rbp-78h] BYREF
  struct IAudioProcess *v68; // [rsp+90h] [rbp-70h] BYREF
  CEndpointCharacteristics *v69[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-58h]
  struct tWAVEFORMATEX *v71[2]; // [rsp+B0h] [rbp-50h] BYREF
  struct _GUID v72; // [rsp+C0h] [rbp-40h] BYREF
  struct IAudioProcess *v73; // [rsp+D0h] [rbp-30h] BYREF
  int v74[2]; // [rsp+D8h] [rbp-28h] BYREF
  struct _GUID v75; // [rsp+E0h] [rbp-20h] BYREF
  void *v76[2]; // [rsp+F0h] [rbp-10h] BYREF
  struct _GUID v77; // [rsp+100h] [rbp+0h] BYREF
  struct _GUID v78; // [rsp+110h] [rbp+10h] BYREF
  void *v79; // [rsp+120h] [rbp+20h] BYREF
  void *v80; // [rsp+128h] [rbp+28h] BYREF
  GUID v81; // [rsp+130h] [rbp+30h]
  GUID ActivityId; // [rsp+140h] [rbp+40h] BYREF
  struct _GUID v83; // [rsp+150h] [rbp+50h] BYREF
  char v84; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  LODWORD(v68) = a3;
  v8 = a2;
  v71[0] = a2;
  *(_QWORD *)&v75.Data1 = a1;
  v10 = Src;
  *(_QWORD *)&v72.Data1 = Src;
  *(_QWORD *)&v78.Data1 = a6;
  v81 = *(GUID *)a4;
  ActivityId = v81;
  EtwEventActivityIdControl(4u, &ActivityId);
  v80 = 0LL;
  v79 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v11 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      v13 = (_TP_TIMER *)g_AudioHealthMonitor;
      v14 = g_AudioSrvWatchDogTimerInMs;
      v15 = AudioSrvTelemetryProvider::Instance();
      v11 = CWatchdogTimer<1>::CWatchdogTimer<1>(
              v12,
              *((_TP_TIMER **)v15 + 1),
              v14,
              (_TP_TIMER *)L"AudioServerIsFormatSupported",
              v13);
      v10 = *(struct tWAVEFORMATEX **)&v72.Data1;
      v8 = v71[0];
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v80, v11);
  }
  else
  {
    v17 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v18 = v17;
    if ( v17 )
    {
      v19 = (_TP_TIMER *)g_AudioHealthMonitor;
      v20 = g_AudioSrvWatchDogTimerInMs;
      v21 = AudioSrvTelemetryProvider::Instance();
      v17 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
              v18,
              *((_TP_TIMER **)v21 + 1),
              v20,
              (_TP_TIMER *)L"AudioServerIsFormatSupported",
              v19);
      v10 = *(struct tWAVEFORMATEX **)&v72.Data1;
      v8 = v71[0];
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v79, v17);
  }
  if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
  {
    McTemplateU0zqttq_EtwEventWriteTransfer(
      v16,
      &AudioSrv_IsFormatSupported_Task_Start,
      &v8->wFormatTag,
      *(_DWORD *)(a4 + 48),
      *(_DWORD *)(a4 + 56),
      *(_DWORD *)(a4 + 68),
      *(_DWORD *)(a4 + 52));
  }
  if ( !a3 && !a6 )
  {
    v22 = 3775LL;
LABEL_20:
    KSFormatFromWFXFormat = -2147024809;
    v25 = 2147942487LL;
    goto LABEL_21;
  }
  v23 = ValidateVadServerSettings((IID *)a4);
  KSFormatFromWFXFormat = v23;
  if ( v23 < 0 )
  {
    v25 = (unsigned int)v23;
    v22 = 3777LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v25);
    goto LABEL_22;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( v10->wFormatTag == 0xFFFE && v10->cbSize < 0x16u )
  {
    v22 = 3784LL;
    goto LABEL_20;
  }
  *(_OWORD *)v69 = 0LL;
  v70 = 0LL;
  EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                        &v71[0]->wFormatTag,
                                        0,
                                        (struct EndpointCharacteristicsDescriptor *)v69);
  KSFormatFromWFXFormat = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor >= 0 )
  {
    v67 = 0LL;
    v29 = v69[0];
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v67);
    wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>::copy_to<CAudioSession>((__int64 *)v29 + 5, &v67);
    if ( v10->nChannels > 2u && (v10->wFormatTag == 1 || v10->wFormatTag == 3) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3796LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)0x88890008LL);
LABEL_51:
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v67);
      EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v69);
      if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          v40,
          &AudioSrv_IsFormatSupported_Task_Stop,
          v41,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v83);
      }
      KSFormatFromWFXFormat = -2004287480;
      goto LABEL_112;
    }
    v66 = 0LL;
    *(_QWORD *)&v83.Data1 = &v66;
    *(_QWORD *)v83.Data4 = 0LL;
    v84 = 1;
    KSFormatFromWFXFormat = CloneWaveFormat(v10, (struct tWAVEFORMATEX **)v83.Data4);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v83);
    if ( KSFormatFromWFXFormat < 0 )
    {
      v30 = (unsigned int)KSFormatFromWFXFormat;
      v31 = 3800LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v31,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)v30);
      goto LABEL_33;
    }
    v32 = *(_DWORD *)(a4 + 52);
    if ( v32 == eOffloadConnector )
    {
      v68 = 0LL;
      v33 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, __int64, struct IAudioProcess **))(*(_QWORD *)g_PolicyManager + 32LL);
      wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)&v68);
      v34 = v33(g_PolicyManager, a1, &v68);
      KSFormatFromWFXFormat = v34;
      if ( v34 < 0 )
      {
        v35 = 3805LL;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v35,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)v34);
LABEL_39:
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v68);
        goto LABEL_33;
      }
      if ( !AllowUseofOffloadResources(v69[0], v68, *(_DWORD *)(a4 + 48)) )
      {
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v68);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v66,
          0LL);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v67);
        EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v69);
        if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            v36,
            &AudioSrv_IsFormatSupported_Task_Stop,
            v37,
            1u,
            (PEVENT_DATA_DESCRIPTOR)&v83);
        }
        KSFormatFromWFXFormat = 1;
        goto LABEL_112;
      }
      v38 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v68 + 120LL))(v68);
      v77 = 0LL;
      v72 = 0LL;
      v75 = 0LL;
      v34 = DeriveAudioProcessingModeConfiguration(
              *(_DWORD *)(a4 + 48),
              *(_DWORD *)(a4 + 56),
              *(_DWORD *)(a4 + 128),
              (__int64)v69,
              0,
              a3,
              eOffloadConnector,
              0LL,
              0,
              0,
              (__int64)v10,
              &v75,
              &v72,
              &v77,
              0LL,
              0LL);
      KSFormatFromWFXFormat = v34;
      if ( v34 < 0 )
      {
        v35 = 3833LL;
        goto LABEL_38;
      }
      *(_QWORD *)&v78.Data1 = 0LL;
      *(_QWORD *)&v83.Data1 = &v78;
      *(_QWORD *)v83.Data4 = 0LL;
      v84 = 1;
      KSFormatFromWFXFormat = DeriveOffloadConnectorFormatFromStreamFormat(
                                v69,
                                v66,
                                v39,
                                &v72,
                                pftDueTime,
                                *(_DWORD *)(a4 + 48),
                                (struct tWAVEFORMATEX **)v83.Data4);
      wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v83);
      if ( KSFormatFromWFXFormat < 0 )
      {
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v78,
          0LL);
        goto LABEL_39;
      }
      v72 = v75;
      if ( !(unsigned int)AreResourcesAvailableForStream(
                            (struct EndpointCharacteristicsDescriptor *)v69,
                            &v72,
                            *(_DWORD *)(a4 + 52),
                            *(_DWORD *)(a4 + 48),
                            v38) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3848LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)0x88890008LL);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v78,
          0LL);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v68);
LABEL_50:
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v66,
          0LL);
        goto LABEL_51;
      }
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v78,
        0LL);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v68);
      goto LABEL_107;
    }
    if ( a3 )
    {
      v45 = v67;
      v46 = IsExclusiveModeDisabled(v67);
      LODWORD(v47) = IsOffloadDisabled(v45);
      if ( !(_DWORD)v47 || (v48 = v46 == 0, !v46) )
      {
        v48 = v46 == 0;
        if ( g_PolicyManager )
        {
          v73 = 0LL;
          v49 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, struct IAudioProcess **))(*(_QWORD *)g_PolicyManager + 32LL);
          wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)&v73);
          v50 = v49(g_PolicyManager, *(_QWORD *)&v75.Data1, &v73);
          v51 = v50;
          if ( v50 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              3921LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
              (const char *)(unsigned int)v50);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v73);
            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&v66,
              0LL);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v67);
            EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v69);
            if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
            {
              McGenEventWrite_EtwEventWriteTransfer(
                v52,
                &AudioSrv_IsFormatSupported_Task_Stop,
                v53,
                1u,
                (PEVENT_DATA_DESCRIPTOR)&v83);
            }
            KSFormatFromWFXFormat = v51;
            goto LABEL_112;
          }
          v48 = v46 == 0;
          if ( !v46 )
          {
            v48 = (*(__int64 (__fastcall **)(struct IAudioProcess *, _QWORD, __int64))(*(_QWORD *)v73 + 144LL))(
                    v73,
                    *(unsigned int *)(a4 + 48),
                    1LL);
          }
          if ( !(_DWORD)v47 && (*(unsigned int (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v73 + 88LL))(v73) )
          {
            v47 = AllowUseofOffloadResources(v69[0], v73, *(_DWORD *)(a4 + 48)) == 0;
          }
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v73);
        }
      }
      if ( !v48 )
      {
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v66,
          0LL);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v67);
        EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v69);
        if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(
            v54,
            &AudioSrv_IsFormatSupported_Task_Stop,
            v55,
            1u,
            (PEVENT_DATA_DESCRIPTOR)&v83);
        }
        KSFormatFromWFXFormat = -2004287474;
        goto LABEL_112;
      }
      if ( IsSPDIFFormat(v66) && CEndpointCharacteristics::IsSPDIFEndpoint((RTL_SRWLOCK *)v69[0]) )
      {
        AcceptableSPDIFTypeForDevice = GetAcceptableSPDIFTypeForDevice(v45, v66, 0LL, v47);
        KSFormatFromWFXFormat = AcceptableSPDIFTypeForDevice;
        if ( AcceptableSPDIFTypeForDevice < 0 )
        {
          v30 = (unsigned int)AcceptableSPDIFTypeForDevice;
          v31 = 3942LL;
          goto LABEL_32;
        }
        goto LABEL_107;
      }
      v57.lpVtbl = v45->lpVtbl;
      *(_QWORD *)v74 = 0LL;
      pftDueTimea = v74;
      v58 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64))v57.lpVtbl->Activate)(
              v45,
              &GUID_2b0711de_dab7_4610_a16f_d3383749b220,
              23LL);
      KSFormatFromWFXFormat = v58;
      if ( v58 >= 0 )
      {
        v76[0] = 0LL;
        *(_QWORD *)&v83.Data1 = v76;
        *(_QWORD *)v83.Data4 = 0LL;
        v84 = 1;
        KSFormatFromWFXFormat = CreateKSFormatFromWFXFormat(v66, (struct KSDATAFORMAT_WAVEFORMATEX **)v83.Data4);
        wil::details::out_param_t<wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v83);
        if ( KSFormatFromWFXFormat >= 0 )
        {
          v59 = **(_QWORD **)v74;
          *(_QWORD *)&v75.Data1 = 0LL;
          LODWORD(pftDueTimea) = v47;
          if ( (*(int (__fastcall **)(_QWORD, void *, _QWORD, _QWORD, int *, struct _GUID *))(v59 + 88))(
                 *(_QWORD *)v74,
                 v76[0],
                 *(unsigned int *)v76[0],
                 0LL,
                 pftDueTimea,
                 &v75) < 0 )
          {
            *(_QWORD *)&v77.Data1 = 0LL;
            if ( (int)CEndpointCharacteristics::TryGetCustomResourceManagerService(
                        v69[0],
                        &GUID_475d74a7_6824_4b91_89be_33d893b255ed,
                        (void **)&v77) < 0
              || !*(_QWORD *)&v77.Data1
              || (*(int (__fastcall **)(_QWORD, CEndpointCharacteristics **, _QWORD, _QWORD, _QWORD))(**(_QWORD **)&v77.Data1 + 112LL))(
                   *(_QWORD *)&v77.Data1,
                   v69,
                   (unsigned int)v68,
                   *(_QWORD *)&v72.Data1,
                   *(_QWORD *)&v78.Data1) < 0 )
            {
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v77);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v75);
              wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                v76,
                0LL);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v74);
              goto LABEL_50;
            }
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v77);
          }
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v75);
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            v76,
            0LL);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v74);
          goto LABEL_107;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3951LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)KSFormatFromWFXFormat);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          v76,
          0LL);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3948LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)v58);
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v74);
    }
    else
    {
      v78 = 0LL;
      v75 = 0LL;
      v77 = 0LL;
      v42 = (*(__int64 (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v69[0] + 56LL))(v69[0]);
      v43 = DeriveAudioProcessingModeConfiguration(
              *(_DWORD *)(a4 + 48),
              *(_DWORD *)(a4 + 56),
              *(_DWORD *)(a4 + 128),
              (__int64)v69,
              v42 == 1,
              0,
              v32,
              0LL,
              0,
              0,
              0LL,
              &v77,
              &v75,
              &v78,
              0LL,
              0LL);
      KSFormatFromWFXFormat = v43;
      if ( v43 < 0 )
      {
        v30 = (unsigned int)v43;
        v31 = 3875LL;
        goto LABEL_32;
      }
      if ( *(_DWORD *)(a4 + 68) )
      {
        *(_QWORD *)&v72.Data1 = 0LL;
        *(_QWORD *)&v83.Data1 = &v72;
        *(_QWORD *)v83.Data4 = 0LL;
        v84 = 1;
        KSFormatFromWFXFormat = DeriveConnectorFormatFromStreamFormat(
                                  v69,
                                  *(_DWORD *)(a4 + 52),
                                  (IAudioMediaType *)v66,
                                  &v78,
                                  &v75,
                                  &v77,
                                  1,
                                  (struct tWAVEFORMATEX **)v83.Data4);
        wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v83);
        if ( KSFormatFromWFXFormat >= 0 )
        {
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&v72,
            0LL);
          goto LABEL_107;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3908LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)KSFormatFromWFXFormat);
        v44 = (void **)&v72;
      }
      else
      {
        if ( *(_DWORD *)(a4 + 132) )
        {
          if ( (v66->wFormatTag != 0xFFFE
             || (*(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 != *(_QWORD *)((char *)&v66[1].nSamplesPerSec
                                                                                          + 2)
              || *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 != *(_QWORD *)&v66[1].wBitsPerSample)
             && (*(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1 != *(_QWORD *)((char *)&v66[1].nSamplesPerSec
                                                                                          + 2)
              || *(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4 != *(_QWORD *)&v66[1].wBitsPerSample))
            && ((v66->wFormatTag - 1) & 0xFFFD) != 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              3886LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
              (const char *)0x88890008LL);
            goto LABEL_50;
          }
LABEL_107:
          v83 = *(struct _GUID *)*((_QWORD *)v69[1] + 196);
          v60 = PublishApoTelemetry((RTL_SRWLOCK *)v71[0], &v83);
          if ( v60 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              3975LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
              (const char *)(unsigned int)v60);
          }
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&v66,
            0LL);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v67);
          EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v69);
          if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
          {
            McGenEventWrite_EtwEventWriteTransfer(
              v61,
              &AudioSrv_IsFormatSupported_Task_Stop,
              v62,
              1u,
              (PEVENT_DATA_DESCRIPTOR)&v83);
          }
          KSFormatFromWFXFormat = 0;
          goto LABEL_112;
        }
        v71[0] = 0LL;
        *(_QWORD *)&v83.Data1 = v71;
        *(_QWORD *)v83.Data4 = 0LL;
        v84 = 1;
        v72 = v78;
        KSFormatFromWFXFormat = EffectPack::GetMixFormat(
                                  v69[1],
                                  (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)*(_DWORD *)(a4 + 52),
                                  &v72,
                                  (struct tWAVEFORMATEX **)v83.Data4);
        wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v83);
        if ( KSFormatFromWFXFormat >= 0 )
        {
          v72 = v75;
          KSFormatFromWFXFormat = IsStreamFormatSupportedForMixFormat(
                                    (struct EndpointCharacteristicsDescriptor *)v69,
                                    &v72,
                                    *(_DWORD *)(a4 + 52),
                                    v71[0],
                                    v66,
                                    a6);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3892LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)(unsigned int)KSFormatFromWFXFormat);
        }
        v44 = (void **)v71;
      }
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        v44,
        0LL);
    }
LABEL_33:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v66,
      0LL);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v67);
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v69);
    if ( (Microsoft_Windows_AudioEnableBits & 0x20) == 0 )
    {
      goto LABEL_112;
    }
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3789LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
    (const char *)(unsigned int)EndpointCharacteristicsDescriptor);
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v69);
LABEL_22:
  if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
  {
LABEL_23:
    McGenEventWrite_EtwEventWriteTransfer(
      v26,
      &AudioSrv_IsFormatSupported_Task_Stop,
      v27,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v83);
  }
LABEL_112:
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v79);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v80);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)KSFormatFromWFXFormat;
}
