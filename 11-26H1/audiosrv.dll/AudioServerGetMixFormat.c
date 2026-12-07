/*
 * XREFs of AudioServerGetMixFormat
 * Callers:
 *     <none>
 * Callees:
 *     ??$copy_to@VCAudioSession@@@?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAVCAudioSession@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??4?$unique_ptr@UtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetVirtualSurroundEffectMode@CEndpointCharacteristics@@QEAAIXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?IsStreamFormatSupportedForMixFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@3PEAPEAU4@@Z
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     ?TryGetOverridingMixFormat@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     ?ValidateVadServerSettings@@YAJPEAUVadServerSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0zqttq_EtwEventWriteTransfer
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall AudioServerGetMixFormat(__int64 a1, wchar_t *a2, __int64 a3, _QWORD *a4)
{
  _TP_TIMER **v8; // r14
  _TP_TIMER *v9; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  _TP_TIMER **v12; // rax
  __int64 v13; // rcx
  _TP_TIMER **v14; // r14
  _TP_TIMER *v15; // rbx
  unsigned int v16; // edi
  struct AudioSrvTelemetryProvider *v17; // rax
  _TP_TIMER **v18; // rax
  __int64 v19; // rcx
  int EndpointCharacteristicsDescriptor; // edi
  __int64 v21; // r8
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v22; // ebx
  int v23; // eax
  struct _GUID v24; // xmm6
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v25; // edx
  unsigned __int8 v26; // r14
  WORD v27; // r8
  struct tWAVEFORMATEX *v28; // rax
  int v29; // r8d
  int (__fastcall *v30)(struct IAudioPolicyManager *, __int64, __int64 *); // rbx
  __int64 v31; // rdx
  _DWORD *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v36; // edx
  unsigned int v37; // ebx
  void *v38; // rax
  int v39; // eax
  int pvData; // [rsp+80h] [rbp-80h] BYREF
  struct tWAVEFORMATEX *v42; // [rsp+88h] [rbp-78h] BYREF
  void *Src; // [rsp+90h] [rbp-70h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp-68h] BYREF
  void **p_Src; // [rsp+A0h] [rbp-60h] BYREF
  struct tWAVEFORMATEX *v46; // [rsp+A8h] [rbp-58h] BYREF
  char v47; // [rsp+B0h] [rbp-50h]
  __int64 v48; // [rsp+B8h] [rbp-48h] BYREF
  void *v49; // [rsp+C0h] [rbp-40h] BYREF
  CEndpointCharacteristics *v50[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v51; // [rsp+D8h] [rbp-28h]
  void *v52; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v53; // [rsp+E8h] [rbp-18h] BYREF
  void *v54; // [rsp+F0h] [rbp-10h] BYREF
  void *v55; // [rsp+F8h] [rbp-8h] BYREF
  struct _GUID v56; // [rsp+100h] [rbp+0h] BYREF
  GUID v57; // [rsp+110h] [rbp+10h]
  GUID ActivityId; // [rsp+120h] [rbp+20h] BYREF
  struct _GUID v59; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v57 = *(GUID *)a3;
  ActivityId = v57;
  EtwEventActivityIdControl(4u, &ActivityId);
  v55 = 0LL;
  v54 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v8 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      v9 = (_TP_TIMER *)g_AudioHealthMonitor;
      v10 = g_AudioSrvWatchDogTimerInMs;
      v11 = AudioSrvTelemetryProvider::Instance();
      v12 = CWatchdogTimer<1>::CWatchdogTimer<1>(
              v8,
              *((_TP_TIMER **)v11 + 1),
              v10,
              (_TP_TIMER *)L"AudioServerGetMixFormat",
              v9);
    }
    else
    {
      v12 = 0LL;
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v55, v12);
  }
  else
  {
    v14 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v14 )
    {
      v15 = (_TP_TIMER *)g_AudioHealthMonitor;
      v16 = g_AudioSrvWatchDogTimerInMs;
      v17 = AudioSrvTelemetryProvider::Instance();
      v18 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
              v14,
              *((_TP_TIMER **)v17 + 1),
              v16,
              (_TP_TIMER *)L"AudioServerGetMixFormat",
              v15);
    }
    else
    {
      v18 = 0LL;
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v54, v18);
  }
  Src = 0LL;
  *(_OWORD *)v50 = 0LL;
  v49 = 0LL;
  v56 = 0LL;
  v51 = 0LL;
  v59 = 0LL;
  v53 = 0LL;
  if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
  {
    McTemplateU0zqttq_EtwEventWriteTransfer(
      v13,
      &AudioSrv_GetMixFormat_Task_Start,
      a2,
      *(_DWORD *)(a3 + 48),
      *(_DWORD *)(a3 + 56),
      *(_DWORD *)(a3 + 68),
      *(_DWORD *)(a3 + 52));
  }
  *a4 = 0LL;
  EndpointCharacteristicsDescriptor = ValidateVadServerSettings((IID *)a3);
  if ( EndpointCharacteristicsDescriptor >= 0 )
  {
    EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                          a2,
                                          0,
                                          (struct EndpointCharacteristicsDescriptor *)v50);
    if ( EndpointCharacteristicsDescriptor >= 0 )
    {
      wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>::copy_to<CAudioSession>((__int64 *)v50[0] + 5, &v53);
      v22 = *(_DWORD *)(a3 + 52);
      v23 = (*(__int64 (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v50[0] + 56LL))(v50[0]);
      EndpointCharacteristicsDescriptor = DeriveAudioProcessingModeConfiguration(
                                            *(_DWORD *)(a3 + 48),
                                            *(_DWORD *)(a3 + 56),
                                            *(_DWORD *)(a3 + 128),
                                            (__int64)v50,
                                            v23 == 1,
                                            0,
                                            v22,
                                            0LL,
                                            0,
                                            0,
                                            0LL,
                                            0LL,
                                            &v56,
                                            &v59,
                                            0LL,
                                            0LL);
      if ( EndpointCharacteristicsDescriptor >= 0 )
      {
        v24 = v59;
        v25 = *(_DWORD *)(a3 + 52);
        p_Src = &Src;
        v46 = 0LL;
        v47 = 1;
        EndpointCharacteristicsDescriptor = EffectPack::GetMixFormat(v50[1], v25, &v59, &v46);
        wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Src);
        if ( EndpointCharacteristicsDescriptor >= 0 )
        {
          if ( *(_DWORD *)(a3 + 140)
            && !(*(unsigned int (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v50[0] + 56LL))(v50[0])
            && !*(_DWORD *)(a3 + 52)
            && *((_WORD *)Src + 1) == 2
            && !(unsigned int)ValidateUncompressedWaveFormatEx((const struct tWAVEFORMATEX *)Src)
            && dword_18019B880[*(unsigned int *)(a3 + 48)] )
          {
            if ( (unsigned int)CEndpointCharacteristics::GetVirtualSurroundEffectMode((struct IPropertyStore **)v50[0]) )
            {
              v26 = 1;
LABEL_25:
              p_Src = (void **)&v42;
              v42 = 0LL;
              v46 = 0LL;
              v47 = 1;
              EndpointCharacteristicsDescriptor = CloneWaveFormat((const struct tWAVEFORMATEX *)Src, &v46);
              wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Src);
              if ( EndpointCharacteristicsDescriptor < 0 )
              {
                wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                  (void **)&v42,
                  0LL);
                goto LABEL_46;
              }
              v42->nChannels = 8;
              v27 = 8 * (v42->wBitsPerSample >> 3);
              v42->nBlockAlign = v27;
              v42->nAvgBytesPerSec = v42->nSamplesPerSec * v27;
              v28 = v42;
              if ( v42->wFormatTag == 0xFFFE )
              {
                *(_DWORD *)&v42[1].nChannels = 1599;
                v28 = v42;
              }
              v29 = *(_DWORD *)(a3 + 52);
              v59 = v56;
              if ( !(unsigned int)IsStreamFormatSupportedForMixFormat(
                                    (struct EndpointCharacteristicsDescriptor *)v50,
                                    &v59,
                                    v29,
                                    (const struct tWAVEFORMATEX *)Src,
                                    v28,
                                    0LL) )
              {
                v48 = 0LL;
                v30 = *(int (__fastcall **)(struct IAudioPolicyManager *, __int64, __int64 *))(*(_QWORD *)g_PolicyManager
                                                                                             + 32LL);
                wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset(&v48);
                if ( v30(g_PolicyManager, a1, &v48) >= 0 )
                {
                  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v48 + 504LL))(v48) )
                  {
                    v52 = 0LL;
                    p_Src = &v52;
                    v46 = 0LL;
                    v47 = 1;
                    mmdDevGetInstanceIdFromMMDeviceId(*((_QWORD *)v50[0] + 6), (__int64)&v46);
                    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_Src);
                    v32 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
                    if ( *v32 > 4u && tlgKeywordOn((__int64)v32, 512LL) )
                    {
                      *(_QWORD *)&v56.Data1 = v52;
                      pcbData = *(_DWORD *)(a3 + 128);
                      pvData = v26;
                      *(_QWORD *)&v59.Data1 = 0x2000000LL;
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
                        v33,
                        byte_1801B8DDD,
                        v34,
                        v35,
                        (__int64)&v59,
                        (__int64)&pvData,
                        (__int64)&pcbData,
                        (const wchar_t **)&v56);
                    }
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v52);
                  }
                  LOBYTE(v31) = 1;
                  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v48 + 512LL))(v48, v31);
                  wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
                    &Src,
                    (void **)&v42);
                }
                wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v48);
              }
              EndpointCharacteristicsDescriptor = 0;
              wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                (void **)&v42,
                0LL);
              goto LABEL_39;
            }
            pvData = 0;
            pcbData = 4;
            v26 = 0;
            RegGetValueW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio",
              L"DisableGetMixFormatChange",
              0x20000018u,
              0LL,
              &pvData,
              &pcbData);
            if ( !pvData )
            {
              goto LABEL_25;
            }
          }
LABEL_39:
          v36 = *(_DWORD *)(a3 + 52);
          p_Src = &v49;
          v46 = 0LL;
          v47 = 1;
          v59 = v24;
          v37 = (unsigned int)CEndpointCharacteristics::TryGetOverridingMixFormat(v50[0], v36, &v59, &v46) >> 31;
          wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Src);
          if ( (unsigned __int8)v37 != 1 && v49 )
          {
            wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
              &Src,
              &v49);
          }
          v38 = MIDL_user_allocate(*((unsigned __int16 *)Src + 8) + 18LL);
          *a4 = v38;
          if ( v38 )
          {
            memcpy_0(v38, Src, *((unsigned __int16 *)Src + 8) + 18LL);
            v59 = *(struct _GUID *)*((_QWORD *)v50[1] + 196);
            v39 = PublishApoTelemetry((RTL_SRWLOCK *)a2, &v59);
            if ( v39 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                3714LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
                (const char *)(unsigned int)v39);
            }
          }
          else
          {
            EndpointCharacteristicsDescriptor = -2147024882;
          }
        }
      }
    }
  }
LABEL_46:
  if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v19, &AudioSrv_GetMixFormat_Task_Stop, v21, 1u, (PEVENT_DATA_DESCRIPTOR)&v59);
  }
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioServerGetMixFormat", 3718, EndpointCharacteristicsDescriptor);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v53);
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v50);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v49,
    0LL);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &Src,
    0LL);
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v54);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v55);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)EndpointCharacteristicsDescriptor;
}
