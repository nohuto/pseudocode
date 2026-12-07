/*
 * XREFs of AudioServerGetDevicePeriod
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
 *     ?GetConnectorFormatForProcessingMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetMinProcessingPeriodForExclusiveMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEA_J@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVadServerSettings@@YAJPEAUVadServerSettings@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioServerGetDevicePeriod(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 *a6)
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
  int ConnectorFormatForProcessingMode; // ebx
  int EndpointCharacteristicsDescriptor; // eax
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v21; // edx
  __int64 v22; // rdx
  int v23; // eax
  struct _GUID v24; // xmm6
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  int SharedModeEnginePeriodicity; // eax
  unsigned __int16 *v29; // [rsp+88h] [rbp-80h] BYREF
  int v30; // [rsp+90h] [rbp-78h] BYREF
  EffectPack *v31[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-60h]
  struct _GUID v33; // [rsp+B8h] [rbp-50h] BYREF
  void *v34; // [rsp+C8h] [rbp-40h] BYREF
  void *v35; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int16 **v36; // [rsp+D8h] [rbp-30h] BYREF
  struct tWAVEFORMATEX *v37; // [rsp+E0h] [rbp-28h] BYREF
  char v38; // [rsp+E8h] [rbp-20h]
  GUID v39; // [rsp+F0h] [rbp-18h]
  GUID ActivityId; // [rsp+100h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v39 = *(GUID *)a3;
  ActivityId = v39;
  EtwEventActivityIdControl(4u, &ActivityId);
  v35 = 0LL;
  v34 = 0LL;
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
              (_TP_TIMER *)L"AudioServerGetDevicePeriod",
              pftDueTime);
    }
    else
    {
      v12 = 0LL;
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v35, v12);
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
              (_TP_TIMER *)L"AudioServerGetDevicePeriod",
              v14);
    }
    else
    {
      v17 = 0LL;
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v34, v17);
  }
  v18 = ValidateVadServerSettings((IID *)a3);
  ConnectorFormatForProcessingMode = v18;
  if ( v18 >= 0 )
  {
    v32 = 0LL;
    *(_OWORD *)v31 = 0LL;
    EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                          a2,
                                          0,
                                          (struct EndpointCharacteristicsDescriptor *)v31);
    ConnectorFormatForProcessingMode = EndpointCharacteristicsDescriptor;
    if ( EndpointCharacteristicsDescriptor < 0 )
    {
      v22 = 4012LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)EndpointCharacteristicsDescriptor);
LABEL_15:
      EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v31);
      goto LABEL_29;
    }
    if ( a5 )
    {
      v33 = 0LL;
      v23 = (*(__int64 (__fastcall **)(EffectPack *))(*(_QWORD *)v31[0] + 56LL))(v31[0]);
      EndpointCharacteristicsDescriptor = DeriveAudioProcessingModeConfiguration(
                                            *(_DWORD *)(a3 + 48),
                                            *(_DWORD *)(a3 + 56),
                                            *(_DWORD *)(a3 + 128),
                                            (__int64)v31,
                                            v23 == 1,
                                            0,
                                            eHostProcessConnector,
                                            0LL,
                                            0,
                                            0,
                                            0LL,
                                            &v33,
                                            0LL,
                                            0LL,
                                            0LL,
                                            0LL);
      ConnectorFormatForProcessingMode = EndpointCharacteristicsDescriptor;
      if ( EndpointCharacteristicsDescriptor < 0 )
      {
        v22 = 4036LL;
        goto LABEL_14;
      }
      v24 = v33;
      v36 = &v29;
      v29 = 0LL;
      v37 = 0LL;
      v38 = 1;
      ConnectorFormatForProcessingMode = EffectPack::GetConnectorFormatForProcessingMode(
                                           (CEndpointCharacteristics **)v31[1],
                                           0,
                                           &v33,
                                           &v37);
      wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v36);
      if ( ConnectorFormatForProcessingMode < 0 )
      {
        v25 = (unsigned int)ConnectorFormatForProcessingMode;
        v26 = 4040LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v26,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)v25);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v29,
          0LL);
        goto LABEL_15;
      }
      v30 = 0;
      v33 = v24;
      SharedModeEnginePeriodicity = EffectPack::GetSharedModeEnginePeriodicity(
                                      (_QWORD *)v31[1],
                                      0LL,
                                      v29,
                                      &v33,
                                      0,
                                      &v30,
                                      0LL,
                                      0LL,
                                      0LL);
      ConnectorFormatForProcessingMode = SharedModeEnginePeriodicity;
      if ( SharedModeEnginePeriodicity < 0 )
      {
        v25 = (unsigned int)SharedModeEnginePeriodicity;
        v26 = 4044LL;
        goto LABEL_21;
      }
      *a5 = (unsigned int)(int)((double)v30 * 10000000.0 / (double)*((int *)v29 + 1) + 0.5);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v29,
        0LL);
    }
    if ( !a6
      || (EndpointCharacteristicsDescriptor = EffectPack::GetMinProcessingPeriodForExclusiveMode(
                                                (_RTL_CRITICAL_SECTION *)v31[1],
                                                v21,
                                                a6),
          ConnectorFormatForProcessingMode = EndpointCharacteristicsDescriptor,
          EndpointCharacteristicsDescriptor >= 0) )
    {
      EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v31);
      ConnectorFormatForProcessingMode = 0;
      goto LABEL_29;
    }
    v22 = 4052LL;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4009LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
    (const char *)(unsigned int)v18);
LABEL_29:
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v34);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v35);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)ConnectorFormatForProcessingMode;
}
