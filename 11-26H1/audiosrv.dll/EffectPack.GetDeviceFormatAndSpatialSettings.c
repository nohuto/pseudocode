/*
 * XREFs of ?GetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@HPEAPEAUtWAVEFORMATEX@@PEAPEAUSpatialAudioSettings@@PEAIPEAPEAUSpatialAudioEncoderDescriptor@@@Z
 * Callers:
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUIAudioDeviceGraph@@@Z
 *     ?GetAudioFormatForSpatialFormat@CSpatialProperties@@QEAAJPEAVEffectPack@@PEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@2PEAUSpatialAudioRelatedGlobalSettings@@PEAUWAVEFORMATEXTENSIBLE@@PEA_N@Z
 *     ?GetDeviceFormat@CPolicyConfig@@UEAAJPEBGHPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetDeviceFormatHelper@CPolicyConfig@@AEAAJPEBGW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@HPEAPEAUtWAVEFORMATEX@@PEAPEAUSpatialAudioSettings@@PEAIPEAPEAUSpatialAudioEncoderDescriptor@@@Z
 *     ?ProcessPropertyChange@CSpatialProperties@@QEAAXPEAVEffectPack@@AEBU_tagpropertykey@@PEAUSpatialAudioRelatedGlobalSettings@@PEBUtWAVEFORMATEX@@PEAH@Z
 *     ?ResetDeviceFormat@EffectPack@@QEAAJXZ
 *     ?SetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@_N@Z
 *     ?SetDeviceFormatSwAudioEngine@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 *     ?HasHardwareAudioEngine@CEndpointCharacteristics@@QEAAHXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 *     Create_SpatialAudioDevicePropertyReader
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall EffectPack::GetDeviceFormatAndSpatialSettings(
        CEndpointCharacteristics **this,
        int a2,
        int a3,
        struct tWAVEFORMATEX **a4,
        struct SpatialAudioSettings **a5,
        unsigned int *a6,
        struct SpatialAudioEncoderDescriptor **a7)
{
  struct SpatialAudioSettings **v11; // rsi
  unsigned int *v12; // r15
  struct SpatialAudioEncoderDescriptor **v13; // r12
  char v14; // r13
  __int64 SupportedConnectorModesInternal; // rcx
  __int64 v16; // rcx
  GUID v17; // xmm0
  unsigned int DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02; // ebx
  __int64 result; // rax
  struct SpatialAudioEncoderDescriptor *v20; // rbx
  __int64 v21; // r9
  void *v22; // r14
  unsigned __int64 v23; // r13
  CEndpointCharacteristics *v24; // rdx
  int v25; // eax
  unsigned int v26; // edi
  int v27; // eax
  unsigned int v28; // edi
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  void *v32; // rax
  struct SpatialAudioEncoderDescriptor *v33; // rax
  unsigned int v34; // [rsp+38h] [rbp-41h]
  __int64 v35; // [rsp+40h] [rbp-39h] BYREF
  struct SpatialAudioEncoderDescriptor *v36; // [rsp+48h] [rbp-31h] BYREF
  void *v37; // [rsp+50h] [rbp-29h] BYREF
  __m256i v38; // [rsp+58h] [rbp-21h]
  __m256i v39; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+47h]
  unsigned int v41; // [rsp+E0h] [rbp+67h] BYREF

  if ( !a4 )
  {
    v29 = 8688LL;
LABEL_41:
    DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02 = -2147467261;
    goto LABEL_39;
  }
  *a4 = 0LL;
  v11 = a5;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v12 = a6;
  if ( a6 )
  {
    *a6 = 0;
    if ( !v11 )
    {
      v29 = 8699LL;
      goto LABEL_41;
    }
  }
  v13 = a7;
  if ( a7 )
  {
    *a7 = 0LL;
    if ( !v11 )
    {
      v29 = 8705LL;
      goto LABEL_41;
    }
    if ( !v12 )
    {
      v29 = 8706LL;
      goto LABEL_41;
    }
  }
  LOBYTE(v41) = (unsigned int)CEndpointCharacteristics::HasHardwareAudioEngine(this[198]) != 0;
  v14 = a3 != 0;
  SupportedConnectorModesInternal = EffectPack::GetSupportedConnectorModesInternal(
                                      (LPCRITICAL_SECTION)this,
                                      (_RTL_CRITICAL_SECTION *)(a2 & (unsigned int)-(((a2 - 2) & 0xFFFFFFFD) != 0)),
                                      0LL,
                                      1LL);
  if ( *(_DWORD *)(SupportedConnectorModesInternal + 8) )
  {
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                         SupportedConnectorModesInternal,
                         &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) == -1 )
    {
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v16,
                           &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
      {
        v17 = *(GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v31, 0);
      }
      else
      {
        v17 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
      }
    }
    else
    {
      v17 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    }
  }
  else
  {
    v17 = GUID_00000000_0000_0000_0000_000000000000;
  }
  v38.m256i_i64[0] = (__int64)this;
  v38.m256i_i32[2] = a2;
  *(GUID *)((char *)&v38.m256i_u64[1] + 4) = v17;
  v39 = v38;
  DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02 = CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
                                                                    this[198],
                                                                    v14,
                                                                    v41,
                                                                    a2,
                                                                    (__int64)&v39,
                                                                    a4);
  if ( (DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02 & 0x80000000) != 0 )
  {
    result = 2290679812LL;
    if ( DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02 != -2004287484 )
    {
      v29 = 8711LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02);
      return DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02;
    }
  }
  else
  {
    if ( !v11 )
    {
      return 0LL;
    }
    v20 = 0LL;
    v36 = 0LL;
    v22 = CoTaskMemAlloc(0x48uLL);
    v37 = v22;
    if ( !v22 )
    {
      v30 = 8721LL;
LABEL_43:
      DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v30,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)0x8007000ELL);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v36,
        0LL);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v37,
        0LL);
      return DeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02;
    }
    v23 = 0LL;
    if ( v13 )
    {
      v23 = 7506LL;
      v32 = CoTaskMemAlloc(0x1D52uLL);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v36,
        v32);
      v20 = v36;
      if ( !v36 )
      {
        v30 = 8728LL;
        goto LABEL_43;
      }
    }
    v24 = this[198];
    v34 = 0;
    v35 = 0LL;
    v25 = Create_SpatialAudioDevicePropertyReader(0LL, *((struct IPropertyStore **)v24 + 9), &v35, v21);
    v26 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        7219LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)v25);
      if ( v35 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
      }
    }
    else
    {
      v41 = 0;
      v27 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v35 + 96LL))(v35, &v41);
      v28 = v41;
      if ( v27 < 0 || !v20 || (v34 = 834 * v41, v23 >= 834 * v41) )
      {
        if ( (*(int (__fastcall **)(__int64, void *, struct SpatialAudioEncoderDescriptor *, _QWORD))(*(_QWORD *)v35 + 104LL))(
               v35,
               v22,
               v20,
               v34) < 0 )
        {
          memset_0(v22, 0, 0x48uLL);
          v28 = 0;
        }
        if ( v35 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
        }
        *v11 = (struct SpatialAudioSettings *)v22;
        if ( v13 )
        {
          v33 = v20;
          v20 = 0LL;
          *v13 = v33;
        }
        if ( v12 )
        {
          *v12 = v28;
        }
        if ( v20 )
        {
          CoTaskMemFree(v20);
        }
        return 0LL;
      }
      v26 = -2147024774;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        7230LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)0x8007007ALL);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v35);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      8735LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)v26);
    if ( v20 )
    {
      CoTaskMemFree(v20);
    }
    CoTaskMemFree(v22);
    return v26;
  }
  return result;
}
