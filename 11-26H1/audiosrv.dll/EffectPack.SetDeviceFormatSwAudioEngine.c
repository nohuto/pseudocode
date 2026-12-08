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
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v11; // esi
  CEndpointCharacteristics *v12; // r15
  __int64 *v13; // rdx
  struct _GUID v14; // xmm6
  unsigned int SharedModeEnginePeriodicityForTranslatedProcessingMode; // edi
  struct EffectPack *v16; // rdx
  int v17; // eax
  int v18; // eax
  void *v19; // rcx
  int updated; // eax
  __int128 *v21; // rax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  struct _GUID v26; // [rsp+58h] [rbp-59h] BYREF
  char v27; // [rsp+68h] [rbp-49h]
  EffectPack *v28; // [rsp+78h] [rbp-39h]
  char v29; // [rsp+80h] [rbp-31h]
  _QWORD v30[3]; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v31[32]; // [rsp+A0h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  int v33; // [rsp+118h] [rbp+67h] BYREF
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v34; // [rsp+120h] [rbp+6Fh] BYREF
  LPVOID pv; // [rsp+128h] [rbp+77h] BYREF
  __int64 v36; // [rsp+130h] [rbp+7Fh] BYREF

  v34 = a2;
  v28 = this;
  v29 = 1;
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
    v26 = 0LL;
    EffectPack::GetDefaultConnectorProcessingModeConfiguration((_RTL_CRITICAL_SECTION *)this, v34, &v26, 0LL, 0LL);
    v11 = v34;
    v12 = (CEndpointCharacteristics *)*((_QWORD *)this + 198);
    if ( (unsigned __int64)(int)v34 >= *((_QWORD *)this + 236) )
    {
      _o_terminate(v10, v9);
      __debugbreak();
      JUMPOUT(0x180042DECLL);
    }
    v13 = (__int64 *)(*((_QWORD *)this + 237) + 24LL * (int)v34);
    v33 = 0;
    v14 = v26;
    SharedModeEnginePeriodicityForTranslatedProcessingMode = CEndpointCharacteristics::GetSharedModeEnginePeriodicityForTranslatedProcessingMode(
                                                               (__int64)v12,
                                                               v34,
                                                               &a3->wFormatTag,
                                                               &v26,
                                                               v13,
                                                               0,
                                                               &v33,
                                                               0LL,
                                                               0LL,
                                                               0LL);
    if ( SharedModeEnginePeriodicityForTranslatedProcessingMode == -2004287480 )
    {
      v26 = v14;
      if ( CEndpointCharacteristics::ConnectorProbablySupportsFormat(v12, v11, &v26, a3) )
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
      v17 = CEndpointCharacteristics::TryAddFormat(*((CEndpointCharacteristics **)this + 198), v16, a3);
      DeviceFormatAndSpatialSettings = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          8590LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v17);
        CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
        return DeviceFormatAndSpatialSettings;
      }
      v26 = v14;
      v18 = EffectPack::ConfirmDeviceFormat((CEndpointCharacteristics **)this, a3, &v26, (unsigned int)v34, 0);
      DeviceFormatAndSpatialSettings = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          8593LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
          (const char *)(unsigned int)v18);
        CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
        return DeviceFormatAndSpatialSettings;
      }
    }
    pv = 0LL;
    *(_QWORD *)&v26.Data1 = &pv;
    *(_QWORD *)v26.Data4 = 0LL;
    v27 = 1;
    DeviceFormatAndSpatialSettings = EffectPack::GetDeviceFormatAndSpatialSettings(
                                       (CEndpointCharacteristics **)this,
                                       0,
                                       0,
                                       (struct tWAVEFORMATEX **)v26.Data4,
                                       0LL,
                                       0LL,
                                       0LL);
    if ( v27 )
    {
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        *(void ***)&v26.Data1,
        *(void **)v26.Data4);
    }
    if ( (DeviceFormatAndSpatialSettings & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8602LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)DeviceFormatAndSpatialSettings);
      v19 = pv;
      pv = 0LL;
      if ( v19 )
      {
        CoTaskMemFree(v19);
      }
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    updated = CEndpointCharacteristics::UpdateDeviceFormatEPProperty(
                *((CEndpointCharacteristics **)this + 198),
                0,
                v34,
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
    v21 = (__int128 *)lambda_adf2b657dbd6989f460a34e27240240f_::_lambda_adf2b657dbd6989f460a34e27240240f_(
                        v30,
                        (__int64)this,
                        (__int64)&v34,
                        (__int64)&pv);
    wil::scope_exit__lambda_adf2b657dbd6989f460a34e27240240f___((__int64)v31, v21);
    v22 = EffectPack::DeriveAndCacheMixFormatsForConnector(this, eHostProcessConnector);
    DeviceFormatAndSpatialSettings = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8614LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v22);
      wil::details::lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___::_lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___((__int64)v31);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    v23 = EffectPack::DeriveAndCacheMixFormatsForConnector(this, eKeywordDetectorConnector);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        8618LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v23);
    }
    v36 = 0LL;
    v24 = CEndpointCharacteristics::SetProcessingPeriod(*((CEndpointCharacteristics **)this + 198), (BYTE *)&v36);
    DeviceFormatAndSpatialSettings = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8627LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v24);
      wil::details::lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___::_lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___((__int64)v31);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    v26 = 0LL;
    EffectPack::GetDefaultConnectorProcessingModeConfiguration((_RTL_CRITICAL_SECTION *)this, v34, &v26, 0LL, 0LL);
    v25 = EffectPack::ConfirmDeviceFormat((CEndpointCharacteristics **)this, a3, &v26, (unsigned int)v34, 1);
    DeviceFormatAndSpatialSettings = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8639LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v25);
      wil::details::lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___::_lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___((__int64)v31);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      CEndpointCharacteristics::ClearMixFormatCache(*((_QWORD *)this + 198), 0);
      return DeviceFormatAndSpatialSettings;
    }
    v31[24] = 0;
    wil::details::lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___::_lambda_call__lambda_adf2b657dbd6989f460a34e27240240f___((__int64)v31);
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
