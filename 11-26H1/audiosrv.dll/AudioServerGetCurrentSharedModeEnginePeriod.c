/*
 * XREFs of AudioServerGetCurrentSharedModeEnginePeriod
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@0@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?DeriveDevicePipeFormatFromConnectorFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@@Z
 *     ?DeriveMixFormatFromDevicePipeFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@3@Z
 *     ?DeriveStreamFormatFromMixFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateFrameCountBetweenSamplingRates@@YAIIII@Z
 *     ?ValidateVadServerSettings@@YAJPEAUVadServerSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 *     memcpy_0
 *     MIDL_user_allocate
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISaDeviceProxy_________lambda_8758ae7f98e4e08b9091e4a99aebcd74___
 */

__int64 __fastcall AudioServerGetCurrentSharedModeEnginePeriod(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        _QWORD *a4,
        int *a5)
{
  _TP_TIMER **v8; // r14
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  _TP_TIMER **v12; // rax
  _TP_TIMER **v13; // r14
  _TP_TIMER *v14; // rbx
  unsigned int v15; // edi
  struct AudioSrvTelemetryProvider *v16; // rax
  _TP_TIMER **v17; // rax
  int v18; // eax
  int MixFormat; // ebx
  int EndpointCharacteristicsDescriptor; // eax
  __int64 v21; // rdx
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v22; // ebx
  __int64 v23; // rax
  int v24; // eax
  RTL_SRWLOCK *v25; // rcx
  int EndpointStore; // eax
  struct CEndpointStore *v27; // rbx
  int v28; // eax
  struct _GUID v29; // xmm6
  struct _GUID v30; // xmm7
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v31; // edx
  HRESULT AudioMediaType; // eax
  EffectPack *v33; // rbx
  struct _GUID v34; // xmm8
  int SharedModeEnginePeriodicity; // eax
  __int64 v36; // rdx
  unsigned __int64 v37; // r9
  const struct tWAVEFORMATEX *v38; // rax
  unsigned int v39; // edx
  __int64 v40; // rdx
  __int64 v41; // rax
  const struct tWAVEFORMATEX *v42; // rax
  __int64 v43; // rdx
  HRESULT v44; // eax
  _RTL_CRITICAL_SECTION *v45; // rbx
  struct _GUID v46; // xmm6
  unsigned int v47; // r8d
  int v48; // eax
  EffectPack *v49; // rbx
  __int64 v50; // r8
  int v51; // eax
  EffectPack *v52; // rbx
  __int64 v53; // r8
  int v54; // eax
  unsigned __int64 v55; // r9
  __int64 v56; // rdx
  const struct tWAVEFORMATEX *v57; // rax
  __int64 v58; // rbx
  double v59; // xmm6_8
  unsigned __int16 *v60; // r9
  DWORD nSamplesPerSec; // edx
  int v62; // r8d
  void *v63; // rax
  int v65; // [rsp+38h] [rbp-D0h]
  __int128 v66; // [rsp+88h] [rbp-80h] BYREF
  __int64 v67; // [rsp+98h] [rbp-70h]
  WAVEFORMATEX *v68; // [rsp+A0h] [rbp-68h] BYREF
  IAudioMediaType *v69; // [rsp+A8h] [rbp-60h] BYREF
  void *Src; // [rsp+B0h] [rbp-58h] BYREF
  __int64 *v71; // [rsp+B8h] [rbp-50h] BYREF
  struct CEndpointStore *v72; // [rsp+C0h] [rbp-48h] BYREF
  WAVEFORMATEX *pAudioFormat; // [rsp+C8h] [rbp-40h] BYREF
  _RTL_CRITICAL_SECTION *v74; // [rsp+D0h] [rbp-38h] BYREF
  IAudioMediaType *ppIAudioMediaType[2]; // [rsp+D8h] [rbp-30h] BYREF
  EffectPack *v76[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v77; // [rsp+F8h] [rbp-10h]
  struct _GUID v78; // [rsp+108h] [rbp+0h] BYREF
  struct _GUID v79; // [rsp+118h] [rbp+10h] BYREF
  __int64 **v80; // [rsp+128h] [rbp+20h]
  struct tWAVEFORMATEX *v81[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 **v82; // [rsp+148h] [rbp+40h]
  struct _GUID v83; // [rsp+158h] [rbp+50h] BYREF
  void *v84; // [rsp+168h] [rbp+60h] BYREF
  void *v85; // [rsp+170h] [rbp+68h] BYREF
  GUID v86; // [rsp+178h] [rbp+70h]
  GUID ActivityId; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v86 = *(GUID *)a3;
  ActivityId = v86;
  EtwEventActivityIdControl(4u, &ActivityId);
  v85 = 0LL;
  v84 = 0LL;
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
              (_TP_TIMER *)L"AudioServerGetCurrentSharedModeEnginePeriod",
              pftDueTime);
    }
    else
    {
      v12 = 0LL;
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v85, v12);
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
              (_TP_TIMER *)L"AudioServerGetCurrentSharedModeEnginePeriod",
              v14);
    }
    else
    {
      v17 = 0LL;
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v84, v17);
  }
  v18 = ValidateVadServerSettings((IID *)a3);
  MixFormat = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4166LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_69;
  }
  v77 = 0LL;
  *(_OWORD *)v76 = 0LL;
  EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                        a2,
                                        0,
                                        (struct EndpointCharacteristicsDescriptor *)v76);
  MixFormat = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    v21 = 4172LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)EndpointCharacteristicsDescriptor);
LABEL_15:
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v76);
    goto LABEL_69;
  }
  v22 = *(_DWORD *)(a3 + 52);
  v78 = 0LL;
  v23 = *(_QWORD *)v76[0];
  v83 = 0LL;
  *(_OWORD *)ppIAudioMediaType = 0LL;
  v24 = (*(__int64 (__fastcall **)(EffectPack *))(v23 + 56))(v76[0]);
  EndpointCharacteristicsDescriptor = DeriveAudioProcessingModeConfiguration(
                                        *(_DWORD *)(a3 + 48),
                                        *(_DWORD *)(a3 + 56),
                                        *(_DWORD *)(a3 + 128),
                                        (__int64)v76,
                                        v24 == 1,
                                        0,
                                        v22,
                                        0LL,
                                        0,
                                        0,
                                        0LL,
                                        &v78,
                                        &v83,
                                        (struct _GUID *)ppIAudioMediaType,
                                        0LL,
                                        0LL);
  MixFormat = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    v21 = 4194LL;
    goto LABEL_14;
  }
  v72 = 0LL;
  EndpointStore = CEndpointStoreCache::GetEndpointStore(v25, a2, &v72);
  MixFormat = EndpointStore;
  if ( EndpointStore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4200LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)EndpointStore);
LABEL_20:
    wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v72);
    goto LABEL_15;
  }
  v27 = v72;
  (*(void (__fastcall **)(_QWORD, _RTL_CRITICAL_SECTION **))(**((_QWORD **)v72 + 13) + 128LL))(
    *((_QWORD *)v72 + 13),
    &v74);
  v71 = 0LL;
  v67 = 0LL;
  v66 = 0LL;
  v28 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)v27 + 13) + 96LL))(*((_QWORD *)v27 + 13), &v66);
  v29 = v78;
  if ( v28 >= 0 )
  {
    v80 = &v71;
    v82 = &v71;
    *(struct _GUID *)v81 = v78;
    std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISaDeviceProxy_________lambda_8758ae7f98e4e08b9091e4a99aebcd74___(
      (__int64)&v79,
      (__int64 *)v66,
      *((__int64 **)&v66 + 1),
      (__int64)v81);
  }
  Src = 0LL;
  v68 = 0LL;
  if ( v71 )
  {
    v81[1] = 0LL;
    v81[0] = (struct tWAVEFORMATEX *)&v68;
    v41 = *v71;
    LOBYTE(v82) = 1;
    v42 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(__int64 *))(v41 + 48))(v71);
    MixFormat = CloneWaveFormat(v42, &v81[1]);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v81);
    if ( MixFormat < 0 )
    {
      v43 = 4225LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v43,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)MixFormat);
      goto LABEL_44;
    }
    v69 = 0LL;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v69);
    v44 = CreateAudioMediaType(v68, v68->cbSize + 18, &v69);
    MixFormat = v44;
    if ( v44 >= 0 )
    {
      v45 = (_RTL_CRITICAL_SECTION *)v76[1];
      *(_QWORD *)&v78.Data1 = 0LL;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v78);
      v46 = v83;
      v47 = *(_DWORD *)(a3 + 52);
      v79 = v83;
      v48 = EffectPack::DeriveDevicePipeFormatFromConnectorFormat(v45, &v79, v47, v69, (struct IAudioMediaType **)&v78);
      MixFormat = v48;
      if ( v48 >= 0 )
      {
        v49 = v76[1];
        ppIAudioMediaType[0] = 0LL;
        wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)ppIAudioMediaType);
        v50 = *(unsigned int *)(a3 + 52);
        v79 = v46;
        v51 = EffectPack::DeriveMixFormatFromDevicePipeFormat(
                v49,
                &v79,
                v50,
                *(struct IAudioMediaType **)&v78.Data1,
                ppIAudioMediaType,
                0LL);
        MixFormat = v51;
        if ( v51 >= 0 )
        {
          v52 = v76[1];
          pAudioFormat = 0LL;
          wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&pAudioFormat);
          v53 = *(unsigned int *)(a3 + 52);
          v79 = v46;
          v54 = EffectPack::DeriveStreamFormatFromMixFormat(
                  v52,
                  &v79,
                  v53,
                  ppIAudioMediaType[0],
                  (struct IAudioMediaType **)&pAudioFormat);
          MixFormat = v54;
          if ( v54 >= 0 )
          {
            v81[0] = (struct tWAVEFORMATEX *)&Src;
            v81[1] = 0LL;
            LOBYTE(v82) = 1;
            v57 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(WAVEFORMATEX *))(*(_QWORD *)&pAudioFormat->wFormatTag
                                                                                          + 40LL))(pAudioFormat);
            MixFormat = CloneWaveFormat(v57, &v81[1]);
            wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v81);
            if ( MixFormat >= 0 )
            {
              v58 = (__int64)v71;
              v59 = (double)*(int *)(((__int64 (__fastcall *)(IAudioMediaType *))v69->lpVtbl->GetAudioFormat)(v69) + 4);
              *a5 = (int)((double)(*(int (__fastcall **)(__int64))(*(_QWORD *)v58 + 32LL))(v58) * v59 / 10000000.0 + 0.5);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&pAudioFormat);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)ppIAudioMediaType);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v78);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v69);
              goto LABEL_62;
            }
            v55 = (unsigned int)MixFormat;
            v56 = 4243LL;
          }
          else
          {
            v55 = (unsigned int)v54;
            v56 = 4241LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v56,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)v55);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&pAudioFormat);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            4238LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)(unsigned int)v51);
        }
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)ppIAudioMediaType);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4235LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)v48);
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v78);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4230LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)v44);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v69);
    goto LABEL_44;
  }
  v30 = *(struct _GUID *)ppIAudioMediaType;
  v31 = *(_DWORD *)(a3 + 52);
  *(_QWORD *)&v79.Data1 = &pAudioFormat;
  v78 = *(struct _GUID *)ppIAudioMediaType;
  pAudioFormat = 0LL;
  *(_QWORD *)v79.Data4 = 0LL;
  LOBYTE(v80) = 1;
  MixFormat = EffectPack::GetMixFormat(v76[1], v31, &v78, (struct tWAVEFORMATEX **)v79.Data4);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v79);
  if ( MixFormat < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4252LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)MixFormat);
LABEL_26:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&pAudioFormat,
      0LL);
LABEL_44:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v68,
      0LL);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &Src,
      0LL);
    if ( (_QWORD)v66 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
        (__int64 *)v66,
        *((__int64 **)&v66 + 1));
      std::_Deallocate<16>((void *)v66, (struct std::nothrow_t *)((v67 - v66) & 0xFFFFFFFFFFFFFFF8uLL));
      v67 = 0LL;
      v66 = 0LL;
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v71);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v74);
    goto LABEL_20;
  }
  ppIAudioMediaType[0] = 0LL;
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)ppIAudioMediaType);
  AudioMediaType = CreateAudioMediaType(pAudioFormat, pAudioFormat->cbSize + 18, ppIAudioMediaType);
  MixFormat = AudioMediaType;
  if ( AudioMediaType < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4255LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)AudioMediaType);
LABEL_29:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)ppIAudioMediaType);
    goto LABEL_26;
  }
  v33 = v76[1];
  v69 = 0LL;
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v69);
  v34 = v83;
  SharedModeEnginePeriodicity = EffectPack::DeriveStreamFormatFromMixFormat(
                                  v33,
                                  &v83,
                                  *(unsigned int *)(a3 + 52),
                                  ppIAudioMediaType[0],
                                  &v69);
  MixFormat = SharedModeEnginePeriodicity;
  if ( SharedModeEnginePeriodicity < 0 )
  {
    v36 = 4258LL;
LABEL_32:
    v37 = (unsigned int)SharedModeEnginePeriodicity;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v37);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v69);
    goto LABEL_29;
  }
  *(_QWORD *)&v79.Data1 = &Src;
  *(_QWORD *)v79.Data4 = 0LL;
  LOBYTE(v80) = 1;
  v38 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(IAudioMediaType *))v69->lpVtbl->GetAudioFormat)(v69);
  MixFormat = CloneWaveFormat(v38, (struct tWAVEFORMATEX **)v79.Data4);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v79);
  if ( MixFormat < 0 )
  {
    v37 = (unsigned int)MixFormat;
    v36 = 4260LL;
    goto LABEL_33;
  }
  v39 = *(_DWORD *)(a3 + 52);
  v81[0] = (struct tWAVEFORMATEX *)&v68;
  v81[1] = 0LL;
  v65 = *(_DWORD *)(a3 + 68);
  LOBYTE(v82) = 1;
  v83 = v29;
  v78 = v34;
  v79 = v30;
  MixFormat = DeriveConnectorFormatFromStreamFormat(
                v76,
                v39,
                (IAudioMediaType *)pAudioFormat,
                &v79,
                &v78,
                &v83,
                v65,
                &v81[1]);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v81);
  if ( MixFormat < 0 )
  {
    v37 = (unsigned int)MixFormat;
    v36 = 4271LL;
    goto LABEL_33;
  }
  v40 = *(unsigned int *)(a3 + 52);
  v79 = v29;
  SharedModeEnginePeriodicity = EffectPack::GetSharedModeEnginePeriodicity(
                                  (_QWORD *)v76[1],
                                  v40,
                                  &v68->wFormatTag,
                                  &v79,
                                  0,
                                  a5,
                                  0LL,
                                  0LL,
                                  0LL);
  MixFormat = SharedModeEnginePeriodicity;
  if ( SharedModeEnginePeriodicity < 0 )
  {
    v36 = 4273LL;
    goto LABEL_32;
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v69);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)ppIAudioMediaType);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&pAudioFormat,
    0LL);
LABEL_62:
  v60 = (unsigned __int16 *)Src;
  nSamplesPerSec = v68->nSamplesPerSec;
  v62 = *((_DWORD *)Src + 1);
  if ( v62 != nSamplesPerSec )
  {
    *a5 = TranslateFrameCountBetweenSamplingRates(*a5, nSamplesPerSec, v62);
  }
  v63 = MIDL_user_allocate(v60[8] + 18LL);
  *a4 = v63;
  if ( !v63 )
  {
    MixFormat = -2147024882;
    v43 = 4288LL;
    goto LABEL_43;
  }
  memcpy_0(v63, Src, *((unsigned __int16 *)Src + 8) + 18LL);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v68,
    0LL);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &Src,
    0LL);
  if ( (_QWORD)v66 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
      (__int64 *)v66,
      *((__int64 **)&v66 + 1));
    std::_Deallocate<16>((void *)v66, (struct std::nothrow_t *)((v67 - v66) & 0xFFFFFFFFFFFFFFF8uLL));
    v67 = 0LL;
    v66 = 0LL;
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v71);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v74);
  wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v72);
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v76);
  MixFormat = 0;
LABEL_69:
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v84);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v85);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)MixFormat;
}
