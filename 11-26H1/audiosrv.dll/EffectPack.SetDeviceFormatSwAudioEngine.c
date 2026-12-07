/*
 * XREFs of ?SetDeviceFormatSwAudioEngine@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?SetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMixFormatCache@CEndpointCharacteristics@@QEAAJW4CMFC_OPTIONS@@@Z
 *     ?ConfirmDeviceFormat@EffectPack@@AEAAJPEBUtWAVEFORMATEX@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@H@Z
 *     ?ConnectorProbablySupportsFormat@CEndpointCharacteristics@@QEAA_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEBUtWAVEFORMATEX@@@Z
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?DeviceInUse@AEError@@YA_NJ@Z
 *     ?GetDefaultConnectorProcessingModeConfiguration@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAU_GUID@@11@Z
 *     ?GetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@HPEAPEAUtWAVEFORMATEX@@PEAPEAUSpatialAudioSettings@@PEAIPEAPEAUSpatialAudioEncoderDescriptor@@@Z
 *     ?GetSharedModeEnginePeriodicityForTranslatedProcessingMode@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@AEAVCAudioSignalProcessingModeMap@@W4PeriodicityType@@PEAI555@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetProcessingPeriod@CEndpointCharacteristics@@QEAAJAEB_J@Z
 *     ?TryAddFormat@CEndpointCharacteristics@@QEAAJPEAVEffectPack@@PEBUtWAVEFORMATEX@@@Z
 *     ?UpdateDeviceFormatEPProperty@CEndpointCharacteristics@@QEAAJ_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     _lambda_adf2b657dbd6989f460a34e27240240f_::_lambda_adf2b657dbd6989f460a34e27240240f_
 *     wil::details::lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___::_lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___
 *     wil::scope_exit__lambda_adf2b657dbd6989f460a34e27240240f___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall EffectPack::SetDeviceFormatSwAudioEngine(EffectPack *this, __int32 a2, struct tWAVEFORMATEX *a3)
{
  int v5; // eax
  unsigned int DeviceFormatAndSpatialSettings; // esi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v13; // esi
  CEndpointCharacteristics *v14; // r15
  __int64 *v15; // rdx
  struct _GUID v16; // xmm6
  unsigned int SharedModeEnginePeriodicityForTranslatedProcessingMode; // edi
  struct EffectPack *v18; // rdx
  int v19; // eax
  int v20; // eax
  void *v21; // rcx
  int updated; // eax
  __int128 *v23; // rax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  struct _GUID v28; // [rsp+58h] [rbp-59h] BYREF
  char v29; // [rsp+68h] [rbp-49h]
  EffectPack *v30; // [rsp+78h] [rbp-39h]
  char v31; // [rsp+80h] [rbp-31h]
  _QWORD v32[3]; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v33[32]; // [rsp+A0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  int v35; // [rsp+118h] [rbp+67h] BYREF
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v36; // [rsp+120h] [rbp+6Fh] BYREF
  LPVOID pv; // [rsp+128h] [rbp+77h] BYREF
  __int64 v38; // [rsp+130h] [rbp+7Fh] BYREF

  v36 = a2;
  v30 = this;
  v31 = 1;
  if ( a3 )
  {
    v8 = ValidateUncompressedWaveFormatEx(a3);
    DeviceFormatAndSpatialSettings = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8577LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v8);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    v28 = 0LL;
    EffectPack::GetDefaultConnectorProcessingModeConfiguration((_RTL_CRITICAL_SECTION *)this, v36, &v28, 0LL, 0LL);
    v13 = v36;
    v14 = (CEndpointCharacteristics *)*((_QWORD *)this + 198);
    if ( (unsigned __int64)(int)v36 >= *((_QWORD *)this + 236) )
    {
      _o_terminate(v10, v9, v11, v12);
      __debugbreak();
      JUMPOUT(0x180042DECLL);
    }
    v15 = (__int64 *)(*((_QWORD *)this + 237) + 24LL * (int)v36);
    v35 = 0;
    v16 = v28;
    SharedModeEnginePeriodicityForTranslatedProcessingMode = CEndpointCharacteristics::GetSharedModeEnginePeriodicityForTranslatedProcessingMode(
                                                               (__int64)v14,
                                                               v36,
                                                               &a3->wFormatTag,
                                                               &v28,
                                                               v15,
                                                               0,
                                                               &v35,
                                                               0LL,
                                                               0LL,
                                                               0LL);
    if ( SharedModeEnginePeriodicityForTranslatedProcessingMode == -2004287480 )
    {
      v28 = v16;
      if ( CEndpointCharacteristics::ConnectorProbablySupportsFormat(v14, v13, &v28, a3) )
      {
        SharedModeEnginePeriodicityForTranslatedProcessingMode = -2005139389;
      }
    }
    DeviceFormatAndSpatialSettings = 0;
    if ( !AEError::DeviceInUse((AEError *)SharedModeEnginePeriodicityForTranslatedProcessingMode) )
    {
      DeviceFormatAndSpatialSettings = SharedModeEnginePeriodicityForTranslatedProcessingMode;
    }
    if ( (DeviceFormatAndSpatialSettings & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8396LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)DeviceFormatAndSpatialSettings);
      if ( DeviceFormatAndSpatialSettings != -2004287480 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          8597LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)DeviceFormatAndSpatialSettings);
        CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
        return DeviceFormatAndSpatialSettings;
      }
      v19 = CEndpointCharacteristics::TryAddFormat(*((CEndpointCharacteristics **)this + 198), v18, a3);
      DeviceFormatAndSpatialSettings = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          8590LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v19);
        CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
        return DeviceFormatAndSpatialSettings;
      }
      v28 = v16;
      v20 = EffectPack::ConfirmDeviceFormat((CEndpointCharacteristics **)this, a3, &v28, (unsigned int)v36, 0);
      DeviceFormatAndSpatialSettings = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          8593LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v20);
        CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
        return DeviceFormatAndSpatialSettings;
      }
    }
    pv = 0LL;
    *(_QWORD *)&v28.Data1 = &pv;
    *(_QWORD *)v28.Data4 = 0LL;
    v29 = 1;
    DeviceFormatAndSpatialSettings = EffectPack::GetDeviceFormatAndSpatialSettings(
                                       (CEndpointCharacteristics **)this,
                                       0,
                                       0,
                                       (struct tWAVEFORMATEX **)v28.Data4,
                                       0LL,
                                       0LL,
                                       0LL);
    if ( v29 )
    {
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        *(void ***)&v28.Data1,
        *(void **)v28.Data4);
    }
    if ( (DeviceFormatAndSpatialSettings & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8602LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)DeviceFormatAndSpatialSettings);
      v21 = pv;
      pv = 0LL;
      if ( v21 )
      {
        CoTaskMemFree(v21);
      }
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    updated = CEndpointCharacteristics::UpdateDeviceFormatEPProperty(
                *((CEndpointCharacteristics **)this + 198),
                0,
                v36,
                a3);
    DeviceFormatAndSpatialSettings = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8605LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)updated);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    v23 = (__int128 *)lambda_adf2b657dbd6989f460a34e27240240f_::_lambda_adf2b657dbd6989f460a34e27240240f_(
                        v32,
                        (__int64)this,
                        (__int64)&v36,
                        (__int64)&pv);
    wil::scope_exit__lambda_adf2b657dbd6989f460a34e27240240f___((__int64)v33, v23);
    v24 = EffectPack::DeriveAndCacheMixFormatsForConnector(this, eHostProcessConnector);
    DeviceFormatAndSpatialSettings = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8614LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v24);
      wil::details::lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___::_lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___((__int64)v33);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    v25 = EffectPack::DeriveAndCacheMixFormatsForConnector(this, eKeywordDetectorConnector);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        8618LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v25);
    }
    v38 = 0LL;
    v26 = CEndpointCharacteristics::SetProcessingPeriod(*((CEndpointCharacteristics **)this + 198), (BYTE *)&v38);
    DeviceFormatAndSpatialSettings = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8627LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v26);
      wil::details::lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___::_lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___((__int64)v33);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    v28 = 0LL;
    EffectPack::GetDefaultConnectorProcessingModeConfiguration((_RTL_CRITICAL_SECTION *)this, v36, &v28, 0LL, 0LL);
    v27 = EffectPack::ConfirmDeviceFormat((CEndpointCharacteristics **)this, a3, &v28, (unsigned int)v36, 1);
    DeviceFormatAndSpatialSettings = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8639LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v27);
      wil::details::lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___::_lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___((__int64)v33);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    v33[24] = 0;
    wil::details::lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___::_lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___((__int64)v33);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &pv,
      0LL);
  }
  else
  {
    v5 = CEndpointCharacteristics::UpdateDeviceFormatEPProperty(*((CEndpointCharacteristics **)this + 198), 0, a2, 0LL);
    DeviceFormatAndSpatialSettings = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8571LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v5);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
  }
  return 0LL;
}
