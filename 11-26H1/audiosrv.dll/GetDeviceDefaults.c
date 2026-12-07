/*
 * XREFs of ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 * Callers:
 *     ?DeriveConnectorFormatFromStreamFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUtWAVEFORMATEX@@U_GUID@@33HPEAPEAU3@@Z
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?DeriveSaDeviceParametersForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3PEAUtWAVEFORMATEX@@4_JPEAPEAUSaDeviceParams@@@Z
 * Callees:
 *     ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 *     ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetConnectorFormatForProcessingMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetDevicePipeFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetProcessingPeriod@EffectPack@@QEAAJHPEA_J0@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetDevicePipeFormat@CEndpointCharacteristics@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetDeviceDefaults(
        EffectPack **a1,
        unsigned int a2,
        struct _GUID *a3,
        struct tWAVEFORMATEX **a4,
        struct tWAVEFORMATEX **pv,
        __int64 *a6,
        __int64 *a7)
{
  struct _GUID *v8; // rdi
  struct tWAVEFORMATEX **v11; // rbx
  __int64 *v12; // r9
  CEndpointCharacteristics ***v13; // r12
  __int64 *v14; // rsi
  int ConnectorFormatForProcessingMode; // edi
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int ProcessingPeriod; // eax
  unsigned int v19; // esi
  struct tWAVEFORMATEX *v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  struct tWAVEFORMATEX **v24; // rcx
  int DevicePipeFormat; // eax
  struct _GUID v26; // [rsp+20h] [rbp-30h] BYREF
  void **p_pv; // [rsp+30h] [rbp-20h]
  struct tWAVEFORMATEX *v28; // [rsp+38h] [rbp-18h] BYREF
  char v29; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v8 = a3;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  v11 = pv;
  if ( pv )
  {
    *pv = 0LL;
  }
  v12 = a7;
  if ( a7 || a6 )
  {
    v13 = (CEndpointCharacteristics ***)(a1 + 1);
    ProcessingPeriod = EffectPack::GetProcessingPeriod(a1[1], eHostProcessConnector, (BYTE *)a6, a7);
    v19 = ProcessingPeriod;
    if ( ProcessingPeriod < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3296LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
        (const char *)(unsigned int)ProcessingPeriod);
      return v19;
    }
  }
  else
  {
    v13 = (CEndpointCharacteristics ***)(a1 + 1);
  }
  pv = 0LL;
  v14 = (__int64 *)v13;
  if ( a4 && !*a4 )
  {
    p_pv = (void **)&pv;
    v28 = 0LL;
    v29 = 1;
    v26 = *v8;
    ConnectorFormatForProcessingMode = EffectPack::GetConnectorFormatForProcessingMode(*v13, a2, &v26, &v28);
    if ( v29 )
    {
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        p_pv,
        v28);
      v14 = (__int64 *)(a1 + 1);
    }
    if ( ConnectorFormatForProcessingMode < 0 )
    {
      v16 = (unsigned int)ConnectorFormatForProcessingMode;
      v17 = 3323LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
        (const char *)v16);
LABEL_35:
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&pv,
        0LL);
      return (unsigned int)ConnectorFormatForProcessingMode;
    }
    v21 = (struct tWAVEFORMATEX *)pv;
    pv = 0LL;
    *a4 = v21;
    v8 = a3;
  }
  if ( !v11 )
  {
    goto LABEL_34;
  }
  v26 = *v8;
  if ( !EffectPack::CanProcessingModeBeParameterized((EffectPack *)*v14, &v26, a2, (__int64)v12) )
  {
    if ( memcmp_0(v8, &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf, 0x10uLL)
      || !(unsigned int)EffectPack::CanBuildProcessingModesOnRawConnector(*v14, a2, 0LL) )
    {
      v26 = *v8;
      DevicePipeFormat = CEndpointCharacteristics::TryGetDevicePipeFormat(
                           *a1,
                           (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a2,
                           &v26,
                           v11);
      ConnectorFormatForProcessingMode = DevicePipeFormat;
      if ( DevicePipeFormat >= 0 )
      {
        if ( *v11 )
        {
          goto LABEL_34;
        }
        v26 = *a3;
        DevicePipeFormat = EffectPack::GetMixFormat(
                             a1[1],
                             (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a2,
                             &v26,
                             v11);
        ConnectorFormatForProcessingMode = DevicePipeFormat;
        if ( DevicePipeFormat >= 0 )
        {
          goto LABEL_34;
        }
        v17 = 3368LL;
      }
      else
      {
        v17 = 3361LL;
      }
      v16 = (unsigned int)DevicePipeFormat;
      goto LABEL_30;
    }
    v14 = (__int64 *)(a1 + 1);
  }
  if ( *v11
    || (v26 = *v8,
        v22 = EffectPack::GetDevicePipeFormat(
                (EffectPack *)*v14,
                (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)a2,
                &v26,
                v11),
        v23 = v22,
        v22 >= 0) )
  {
LABEL_34:
    ConnectorFormatForProcessingMode = 0;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3355LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
    (const char *)(unsigned int)v22);
  v24 = pv;
  pv = 0LL;
  if ( v24 )
  {
    CoTaskMemFree(v24);
  }
  return v23;
}
