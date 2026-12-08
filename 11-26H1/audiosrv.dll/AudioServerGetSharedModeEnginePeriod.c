/*
 * XREFs of AudioServerGetSharedModeEnginePeriod
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateFrameCountBetweenSamplingRates@@YAIIII@Z
 *     ?ValidateVadServerSettings@@YAJPEAUVadServerSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AudioServerIsFormatSupported
 */

__int64 __fastcall AudioServerGetSharedModeEnginePeriod(
        __int64 a1,
        struct tWAVEFORMATEX *a2,
        __int64 a3,
        struct tWAVEFORMATEX *a4,
        int a5,
        int *a6,
        int *a7,
        int *a8,
        int *a9)
{
  GUID v9; // xmm0
  int *v11; // rdi
  _TP_TIMER **v14; // rax
  _TP_TIMER **v15; // r15
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v17; // edi
  struct AudioSrvTelemetryProvider *v18; // rax
  _TP_TIMER **v19; // rax
  _TP_TIMER **v20; // r15
  _TP_TIMER *v21; // rbx
  unsigned int v22; // edi
  struct AudioSrvTelemetryProvider *v23; // rax
  int v24; // eax
  int IsFormatSupported; // ebx
  int EndpointCharacteristicsDescriptor; // eax
  __int64 v27; // rdx
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v28; // ebx
  __int64 v29; // rax
  int v30; // eax
  struct _GUID v31; // xmm6
  unsigned int v32; // edx
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  int *v35; // r12
  int *v36; // r15
  __int64 v37; // rdx
  int SharedModeEnginePeriodicity; // eax
  DWORD nSamplesPerSec; // r8d
  int v40; // edx
  __int64 v41; // r9
  __int64 v42; // r9
  __int64 v43; // r9
  int v45; // [rsp+30h] [rbp-D0h]
  void *v46; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v47; // [rsp+88h] [rbp-78h] BYREF
  struct _GUID v48; // [rsp+90h] [rbp-70h] BYREF
  struct _GUID v49; // [rsp+A0h] [rbp-60h] BYREF
  char v50; // [rsp+B0h] [rbp-50h]
  __int128 v51; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v52; // [rsp+D0h] [rbp-30h]
  struct _GUID v53; // [rsp+E0h] [rbp-20h] BYREF
  void *v54; // [rsp+F0h] [rbp-10h] BYREF
  void *v55; // [rsp+F8h] [rbp-8h] BYREF
  int *v56; // [rsp+100h] [rbp+0h]
  int *v57; // [rsp+108h] [rbp+8h]
  unsigned __int16 **v58; // [rsp+110h] [rbp+10h] BYREF
  struct tWAVEFORMATEX *v59; // [rsp+118h] [rbp+18h] BYREF
  char v60; // [rsp+120h] [rbp+20h]
  GUID v61; // [rsp+128h] [rbp+28h]
  GUID ActivityId; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v9 = *(GUID *)a3;
  v11 = a7;
  *(_QWORD *)&v53.Data1 = a1;
  v56 = a9;
  *(_QWORD *)&v48.Data1 = a7;
  v57 = a8;
  v61 = v9;
  ActivityId = v9;
  EtwEventActivityIdControl(4u, &ActivityId);
  v55 = 0LL;
  v54 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v14 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v14;
    if ( v14 )
    {
      pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
      v17 = g_AudioSrvWatchDogTimerInMs;
      v18 = AudioSrvTelemetryProvider::Instance();
      v14 = CWatchdogTimer<1>::CWatchdogTimer<1>(
              v15,
              *((_TP_TIMER **)v18 + 1),
              v17,
              (_TP_TIMER *)L"AudioServerGetSharedModeEnginePeriod",
              pftDueTime);
      v11 = *(int **)&v48.Data1;
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v55, v14);
  }
  else
  {
    v19 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v20 = v19;
    if ( v19 )
    {
      v21 = (_TP_TIMER *)g_AudioHealthMonitor;
      v22 = g_AudioSrvWatchDogTimerInMs;
      v23 = AudioSrvTelemetryProvider::Instance();
      v19 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
              v20,
              *((_TP_TIMER **)v23 + 1),
              v22,
              (_TP_TIMER *)L"AudioServerGetSharedModeEnginePeriod",
              v21);
      v11 = *(int **)&v48.Data1;
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v54, v19);
  }
  v24 = ValidateVadServerSettings((IID *)a3);
  IsFormatSupported = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4082LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v24);
    goto LABEL_27;
  }
  *(_QWORD *)&v49.Data1 = &v46;
  v46 = 0LL;
  *(_QWORD *)v49.Data4 = 0LL;
  v50 = 1;
  IsFormatSupported = AudioServerIsFormatSupported(
                        *(__int64 *)&v53.Data1,
                        a2,
                        0,
                        a3,
                        a4,
                        (struct tWAVEFORMATEX **)v49.Data4);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v49);
  if ( IsFormatSupported < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4086LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)IsFormatSupported);
LABEL_12:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v46,
      0LL);
    goto LABEL_27;
  }
  v52 = 0LL;
  v51 = 0LL;
  EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                        &a2->wFormatTag,
                                        0,
                                        (struct EndpointCharacteristicsDescriptor *)&v51);
  IsFormatSupported = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    v27 = 4089LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)EndpointCharacteristicsDescriptor);
LABEL_16:
    EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v51);
    goto LABEL_12;
  }
  v28 = *(_DWORD *)(a3 + 52);
  v53 = 0LL;
  v29 = *(_QWORD *)v51;
  v48 = 0LL;
  v49 = 0LL;
  v30 = (*(__int64 (__fastcall **)(_QWORD))(v29 + 56))(v51);
  EndpointCharacteristicsDescriptor = DeriveAudioProcessingModeConfiguration(
                                        *(_DWORD *)(a3 + 48),
                                        *(_DWORD *)(a3 + 56),
                                        *(_DWORD *)(a3 + 128),
                                        (__int64)&v51,
                                        v30 == 1,
                                        0,
                                        v28,
                                        0LL,
                                        0,
                                        0,
                                        0LL,
                                        &v53,
                                        &v48,
                                        &v49,
                                        0LL,
                                        0LL);
  IsFormatSupported = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    v27 = 4111LL;
    goto LABEL_15;
  }
  v31 = v53;
  v32 = *(_DWORD *)(a3 + 52);
  v58 = &v47;
  v45 = *(_DWORD *)(a3 + 68);
  v47 = 0LL;
  v59 = 0LL;
  v60 = 1;
  IsFormatSupported = DeriveConnectorFormatFromStreamFormat(
                        (EffectPack **)&v51,
                        v32,
                        (IAudioMediaType *)a4,
                        &v49,
                        &v48,
                        &v53,
                        v45,
                        &v59);
  wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v58);
  if ( IsFormatSupported < 0 )
  {
    v33 = (unsigned int)IsFormatSupported;
    v34 = 4121LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v33);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v47,
      0LL);
    goto LABEL_16;
  }
  v35 = v56;
  v36 = v57;
  v37 = *(unsigned int *)(a3 + 52);
  v49 = v31;
  SharedModeEnginePeriodicity = EffectPack::GetSharedModeEnginePeriodicity(
                                  *((_QWORD **)&v51 + 1),
                                  v37,
                                  v47,
                                  &v49,
                                  a5 != 0,
                                  a6,
                                  v11,
                                  v57,
                                  v56);
  IsFormatSupported = SharedModeEnginePeriodicity;
  if ( SharedModeEnginePeriodicity < 0 )
  {
    v33 = (unsigned int)SharedModeEnginePeriodicity;
    v34 = 4123LL;
    goto LABEL_21;
  }
  nSamplesPerSec = a4->nSamplesPerSec;
  v40 = *((_DWORD *)v47 + 1);
  if ( nSamplesPerSec != v40 )
  {
    *a6 = TranslateFrameCountBetweenSamplingRates(*a6, v40, nSamplesPerSec);
    *v11 = TranslateFrameCountBetweenSamplingRates(*v11, *(_DWORD *)(v41 + 4), a4->nSamplesPerSec);
    *v36 = TranslateFrameCountBetweenSamplingRates(*v36, *(_DWORD *)(v42 + 4), a4->nSamplesPerSec);
    *v35 = TranslateFrameCountBetweenSamplingRates(*v35, *(_DWORD *)(v43 + 4), a4->nSamplesPerSec);
  }
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v47,
    0LL);
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v51);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v46,
    0LL);
  IsFormatSupported = 0;
LABEL_27:
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v54);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v55);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)IsFormatSupported;
}
