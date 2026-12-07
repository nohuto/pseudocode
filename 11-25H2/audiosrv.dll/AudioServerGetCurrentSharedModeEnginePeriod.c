/*
 * XREFs of AudioServerGetCurrentSharedModeEnginePeriod
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@0@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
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
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateFrameCountBetweenSamplingRates@@YAIIII@Z
 *     ?ValidateVadServerSettings@@YAJPEAUVadServerSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_40dac1f929b9a0a734d3dd9d5e6c5fd9_::operator()
 *     CreateAudioMediaType
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall AudioServerGetCurrentSharedModeEnginePeriod(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        _QWORD *a4,
        int *a5)
{
  _TP_TIMER **v8; // r15
  __int64 pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  _TP_TIMER **v12; // rax
  int v13; // eax
  int MixFormat; // ebx
  int EndpointCharacteristicsDescriptor; // eax
  __int64 v16; // rdx
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v17; // ebx
  __int64 v18; // rax
  int v19; // eax
  CEndpointStoreCache *v20; // rcx
  int EndpointStore; // eax
  struct CEndpointStore *v22; // rbx
  int v23; // eax
  struct _GUID v24; // xmm6
  __int64 *v25; // rdi
  __int64 *v26; // rbx
  struct _GUID v27; // xmm7
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v28; // edx
  HRESULT AudioMediaType; // eax
  EffectPack *v30; // rbx
  struct _GUID v31; // xmm8
  int SharedModeEnginePeriodicity; // eax
  __int64 v33; // rdx
  unsigned __int64 v34; // r9
  const struct tWAVEFORMATEX *v35; // rax
  unsigned int v36; // edx
  __int64 v37; // rdx
  __int64 v38; // rax
  const struct tWAVEFORMATEX *v39; // rax
  __int64 v40; // rdx
  HRESULT v41; // eax
  EffectPack *v42; // rbx
  struct _GUID v43; // xmm6
  unsigned int v44; // r8d
  int v45; // eax
  EffectPack *v46; // rbx
  __int64 v47; // r8
  int v48; // eax
  EffectPack *v49; // rbx
  __int64 v50; // r8
  int v51; // eax
  unsigned __int64 v52; // r9
  __int64 v53; // rdx
  const struct tWAVEFORMATEX *v54; // rax
  __int64 v55; // rbx
  double v56; // xmm6_8
  unsigned __int16 *v57; // r9
  int v58; // r8d
  DWORD nSamplesPerSec; // edx
  void *v60; // rax
  int v62; // [rsp+38h] [rbp-D0h]
  __int128 v63; // [rsp+88h] [rbp-80h] BYREF
  __int64 v64; // [rsp+98h] [rbp-70h]
  WAVEFORMATEX *v65; // [rsp+A0h] [rbp-68h] BYREF
  IAudioMediaType *v66; // [rsp+A8h] [rbp-60h] BYREF
  void *Src; // [rsp+B0h] [rbp-58h] BYREF
  __int64 *v68; // [rsp+B8h] [rbp-50h] BYREF
  struct CEndpointStore *v69; // [rsp+C0h] [rbp-48h] BYREF
  WAVEFORMATEX *pAudioFormat; // [rsp+C8h] [rbp-40h] BYREF
  _RTL_CRITICAL_SECTION *v71; // [rsp+D0h] [rbp-38h] BYREF
  IAudioMediaType *ppIAudioMediaType[2]; // [rsp+D8h] [rbp-30h] BYREF
  EffectPack *v73[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v74; // [rsp+F8h] [rbp-10h]
  struct _GUID v75; // [rsp+108h] [rbp+0h] BYREF
  struct _GUID v76; // [rsp+118h] [rbp+10h] BYREF
  __int64 **v77; // [rsp+128h] [rbp+20h]
  struct tWAVEFORMATEX *v78[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 **v79; // [rsp+148h] [rbp+40h]
  struct _GUID v80; // [rsp+158h] [rbp+50h] BYREF
  void *v81; // [rsp+168h] [rbp+60h] BYREF
  GUID v82; // [rsp+170h] [rbp+68h]
  GUID ActivityId; // [rsp+180h] [rbp+78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v82 = *(GUID *)a3;
  ActivityId = v82;
  EtwEventActivityIdControl(4u, &ActivityId);
  v81 = 0LL;
  v8 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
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
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v81, v12);
  v13 = ValidateVadServerSettings((IID *)a3);
  MixFormat = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4158LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_65;
  }
  v74 = 0LL;
  *(_OWORD *)v73 = 0LL;
  EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                        a2,
                                        0,
                                        (struct EndpointCharacteristicsDescriptor *)v73);
  MixFormat = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    v16 = 4164LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)EndpointCharacteristicsDescriptor);
LABEL_9:
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v73);
    goto LABEL_65;
  }
  v17 = *(_DWORD *)(a3 + 52);
  v75 = 0LL;
  v18 = *(_QWORD *)v73[0];
  v80 = 0LL;
  *(_OWORD *)ppIAudioMediaType = 0LL;
  v19 = (*(__int64 (__fastcall **)(EffectPack *))(v18 + 56))(v73[0]);
  EndpointCharacteristicsDescriptor = DeriveAudioProcessingModeConfiguration(
                                        *(_DWORD *)(a3 + 48),
                                        *(_DWORD *)(a3 + 56),
                                        *(_DWORD *)(a3 + 128),
                                        v73,
                                        v19 == 1,
                                        0,
                                        v17,
                                        0LL,
                                        0,
                                        0,
                                        0LL,
                                        &v75,
                                        &v80,
                                        (struct _GUID *)ppIAudioMediaType,
                                        0LL,
                                        0LL);
  MixFormat = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    v16 = 4186LL;
    goto LABEL_8;
  }
  v69 = 0LL;
  EndpointStore = CEndpointStoreCache::GetEndpointStore(v20, a2, &v69);
  MixFormat = EndpointStore;
  if ( EndpointStore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4192LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)EndpointStore);
LABEL_14:
    wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v69);
    goto LABEL_9;
  }
  v22 = v69;
  (*(void (__fastcall **)(_QWORD, _RTL_CRITICAL_SECTION **))(**((_QWORD **)v69 + 13) + 128LL))(
    *((_QWORD *)v69 + 13),
    &v71);
  v68 = 0LL;
  v64 = 0LL;
  v63 = 0LL;
  v23 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)v22 + 13) + 96LL))(*((_QWORD *)v22 + 13), &v63);
  v24 = v75;
  if ( v23 >= 0 )
  {
    v25 = (__int64 *)*((_QWORD *)&v63 + 1);
    v26 = (__int64 *)v63;
    v77 = &v68;
    v79 = &v68;
    *(struct _GUID *)v78 = v75;
    while ( v26 != v25 )
    {
      lambda_40dac1f929b9a0a734d3dd9d5e6c5fd9_::operator()(v78, v26++);
    }
  }
  Src = 0LL;
  v65 = 0LL;
  if ( v68 )
  {
    v78[1] = 0LL;
    v78[0] = (struct tWAVEFORMATEX *)&v65;
    v38 = *v68;
    LOBYTE(v79) = 1;
    v39 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(__int64 *))(v38 + 48))(v68);
    MixFormat = CloneWaveFormat(v39, &v78[1]);
    wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v78);
    if ( MixFormat < 0 )
    {
      v40 = 4217LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v40,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)MixFormat);
      goto LABEL_40;
    }
    v66 = 0LL;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v66);
    v41 = CreateAudioMediaType(v65, v65->cbSize + 18, &v66);
    MixFormat = v41;
    if ( v41 >= 0 )
    {
      v42 = v73[1];
      *(_QWORD *)&v75.Data1 = 0LL;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v75);
      v43 = v80;
      v44 = *(_DWORD *)(a3 + 52);
      v76 = v80;
      v45 = EffectPack::DeriveDevicePipeFormatFromConnectorFormat(v42, &v76, v44, v66, (struct IAudioMediaType **)&v75);
      MixFormat = v45;
      if ( v45 >= 0 )
      {
        v46 = v73[1];
        ppIAudioMediaType[0] = 0LL;
        wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)ppIAudioMediaType);
        v47 = *(unsigned int *)(a3 + 52);
        v76 = v43;
        v48 = EffectPack::DeriveMixFormatFromDevicePipeFormat(
                v46,
                &v76,
                v47,
                *(struct IAudioMediaType **)&v75.Data1,
                ppIAudioMediaType,
                0LL);
        MixFormat = v48;
        if ( v48 >= 0 )
        {
          v49 = v73[1];
          pAudioFormat = 0LL;
          wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&pAudioFormat);
          v50 = *(unsigned int *)(a3 + 52);
          v76 = v43;
          v51 = EffectPack::DeriveStreamFormatFromMixFormat(
                  v49,
                  &v76,
                  v50,
                  ppIAudioMediaType[0],
                  (struct IAudioMediaType **)&pAudioFormat);
          MixFormat = v51;
          if ( v51 >= 0 )
          {
            v78[0] = (struct tWAVEFORMATEX *)&Src;
            v78[1] = 0LL;
            LOBYTE(v79) = 1;
            v54 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(WAVEFORMATEX *))(*(_QWORD *)&pAudioFormat->wFormatTag
                                                                                          + 40LL))(pAudioFormat);
            MixFormat = CloneWaveFormat(v54, &v78[1]);
            wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v78);
            if ( MixFormat >= 0 )
            {
              v55 = (__int64)v68;
              v56 = (double)*(int *)(((__int64 (__fastcall *)(IAudioMediaType *))v66->lpVtbl->GetAudioFormat)(v66) + 4);
              *a5 = (int)((double)(*(int (__fastcall **)(__int64))(*(_QWORD *)v55 + 32LL))(v55) * v56 / 10000000.0 + 0.5);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&pAudioFormat);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)ppIAudioMediaType);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v75);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v66);
              goto LABEL_58;
            }
            v52 = (unsigned int)MixFormat;
            v53 = 4235LL;
          }
          else
          {
            v52 = (unsigned int)v51;
            v53 = 4233LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v53,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)v52);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&pAudioFormat);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            4230LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)(unsigned int)v48);
        }
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)ppIAudioMediaType);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4227LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)v45);
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v75);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4222LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)v41);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v66);
    goto LABEL_40;
  }
  v27 = *(struct _GUID *)ppIAudioMediaType;
  v28 = *(_DWORD *)(a3 + 52);
  *(_QWORD *)&v76.Data1 = &pAudioFormat;
  v75 = *(struct _GUID *)ppIAudioMediaType;
  pAudioFormat = 0LL;
  *(_QWORD *)v76.Data4 = 0LL;
  LOBYTE(v77) = 1;
  MixFormat = EffectPack::GetMixFormat(v73[1], v28, &v75, (struct tWAVEFORMATEX **)v76.Data4);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v76);
  if ( MixFormat < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4244LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)MixFormat);
LABEL_22:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&pAudioFormat,
      0LL);
LABEL_40:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v65,
      0LL);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &Src,
      0LL);
    if ( (_QWORD)v63 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
        (__int64 *)v63,
        *((__int64 **)&v63 + 1));
      std::_Deallocate<16,0>((char *)v63, (const struct std::nothrow_t *)((v64 - v63) & 0xFFFFFFFFFFFFFFF8uLL));
      v64 = 0LL;
      v63 = 0LL;
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v68);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v71);
    goto LABEL_14;
  }
  ppIAudioMediaType[0] = 0LL;
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)ppIAudioMediaType);
  AudioMediaType = CreateAudioMediaType(pAudioFormat, pAudioFormat->cbSize + 18, ppIAudioMediaType);
  MixFormat = AudioMediaType;
  if ( AudioMediaType < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4247LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)AudioMediaType);
LABEL_25:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)ppIAudioMediaType);
    goto LABEL_22;
  }
  v30 = v73[1];
  v66 = 0LL;
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v66);
  v31 = v80;
  SharedModeEnginePeriodicity = EffectPack::DeriveStreamFormatFromMixFormat(
                                  v30,
                                  &v80,
                                  *(unsigned int *)(a3 + 52),
                                  ppIAudioMediaType[0],
                                  &v66);
  MixFormat = SharedModeEnginePeriodicity;
  if ( SharedModeEnginePeriodicity < 0 )
  {
    v33 = 4250LL;
LABEL_28:
    v34 = (unsigned int)SharedModeEnginePeriodicity;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v34);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v66);
    goto LABEL_25;
  }
  *(_QWORD *)&v76.Data1 = &Src;
  *(_QWORD *)v76.Data4 = 0LL;
  LOBYTE(v77) = 1;
  v35 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(IAudioMediaType *))v66->lpVtbl->GetAudioFormat)(v66);
  MixFormat = CloneWaveFormat(v35, (struct tWAVEFORMATEX **)v76.Data4);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v76);
  if ( MixFormat < 0 )
  {
    v34 = (unsigned int)MixFormat;
    v33 = 4252LL;
    goto LABEL_29;
  }
  v36 = *(_DWORD *)(a3 + 52);
  v78[0] = (struct tWAVEFORMATEX *)&v65;
  v62 = *(_DWORD *)(a3 + 68);
  v78[1] = 0LL;
  LOBYTE(v79) = 1;
  v80 = v24;
  v75 = v31;
  v76 = v27;
  MixFormat = DeriveConnectorFormatFromStreamFormat(
                v73,
                v36,
                (IAudioMediaType *)pAudioFormat,
                &v76,
                &v75,
                &v80,
                v62,
                &v78[1]);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v78);
  if ( MixFormat < 0 )
  {
    v34 = (unsigned int)MixFormat;
    v33 = 4263LL;
    goto LABEL_29;
  }
  v37 = *(unsigned int *)(a3 + 52);
  v76 = v24;
  SharedModeEnginePeriodicity = EffectPack::GetSharedModeEnginePeriodicity(
                                  (_QWORD *)v73[1],
                                  v37,
                                  &v65->wFormatTag,
                                  &v76,
                                  0,
                                  a5,
                                  0LL,
                                  0LL,
                                  0LL);
  MixFormat = SharedModeEnginePeriodicity;
  if ( SharedModeEnginePeriodicity < 0 )
  {
    v33 = 4265LL;
    goto LABEL_28;
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v66);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)ppIAudioMediaType);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&pAudioFormat,
    0LL);
LABEL_58:
  v57 = (unsigned __int16 *)Src;
  v58 = *((_DWORD *)Src + 1);
  nSamplesPerSec = v65->nSamplesPerSec;
  if ( v58 != nSamplesPerSec )
  {
    *a5 = TranslateFrameCountBetweenSamplingRates(*a5, nSamplesPerSec, v58);
  }
  v60 = MIDL_user_allocate(v57[8] + 18LL);
  *a4 = v60;
  if ( !v60 )
  {
    MixFormat = -2147024882;
    v40 = 4280LL;
    goto LABEL_39;
  }
  memcpy_0(v60, Src, *((unsigned __int16 *)Src + 8) + 18LL);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v65,
    0LL);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &Src,
    0LL);
  if ( (_QWORD)v63 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
      (__int64 *)v63,
      *((__int64 **)&v63 + 1));
    std::_Deallocate<16,0>((char *)v63, (const struct std::nothrow_t *)((v64 - v63) & 0xFFFFFFFFFFFFFFF8uLL));
    v64 = 0LL;
    v63 = 0LL;
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v68);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v71);
  wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v69);
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v73);
  MixFormat = 0;
LABEL_65:
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v81);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)MixFormat;
}
