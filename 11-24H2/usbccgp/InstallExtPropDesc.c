/*
 * XREFs of InstallExtPropDesc @ 0x14002DB1C
 * Callers:
 *     DispatchPdoPnp @ 0x140010F30 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qD @ 0x14000B328 (WPP_RECORDER_SF_qD.c)
 *     GetFunctionMsOs20VendorRevision @ 0x140010CB4 (GetFunctionMsOs20VendorRevision.c)
 *     Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline @ 0x140012F80 (Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline.c)
 *     USBD_InstallExtPropDescSections @ 0x140013F44 (USBD_InstallExtPropDescSections.c)
 *     USBD_ValidateExtendedPropertyDescriptor @ 0x140014068 (USBD_ValidateExtendedPropertyDescriptor.c)
 *     InstallMsOs20RegistryValues @ 0x140022EB4 (InstallMsOs20RegistryValues.c)
 *     GetMsOsFeatureDescriptor @ 0x1400252E0 (GetMsOsFeatureDescriptor.c)
 *     GetPdoRegistryParameter @ 0x14002A024 (GetPdoRegistryParameter.c)
 *     SetPdoRegistryParameter @ 0x14002CD00 (SetPdoRegistryParameter.c)
 */

void __fastcall InstallExtPropDesc(__int64 a1)
{
  _DEVICE_OBJECT *v1; // r14
  _DWORD *v3; // rsi
  int PdoRegistryParameter; // ecx
  int v5; // ecx
  unsigned __int16 v6; // r9
  unsigned __int8 v7; // dl
  unsigned int v8; // r8d
  __int64 v9; // rcx
  unsigned int *Pool2; // rax
  unsigned int *v11; // rdi
  int MsOsFeatureDescriptor; // eax
  unsigned __int16 v13; // r9
  _DWORD *v14; // rax
  unsigned int v15; // r15d
  __int64 v16; // [rsp+28h] [rbp-30h]
  __int64 v17; // [rsp+28h] [rbp-30h]
  ULONG v18; // [rsp+30h] [rbp-28h]
  ULONG v19; // [rsp+30h] [rbp-28h]
  ULONG v20; // [rsp+30h] [rbp-28h]
  __int64 v21; // [rsp+30h] [rbp-28h]
  _DWORD v22[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int16 v23; // [rsp+A0h] [rbp+48h] BYREF
  int v24; // [rsp+A8h] [rbp+50h] BYREF
  int v25; // [rsp+B0h] [rbp+58h] BYREF
  unsigned int v26; // [rsp+B8h] [rbp+60h] BYREF

  v1 = *(_DEVICE_OBJECT **)(a1 + 224);
  LOBYTE(v18) = 0;
  v25 = 0;
  v3 = 0LL;
  v24 = 0;
  v23 = 0;
  v26 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(v1, (const WCHAR *)aRevisionid, &v25, 4u, 0LL, 0LL, v18);
  if ( (int)(PdoRegistryParameter + 0x80000000) >= 0
    && PdoRegistryParameter != -1073741772
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v16) = PdoRegistryParameter;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 392),
      5u,
      1u,
      0x2Eu,
      (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
      v16);
  }
  LOBYTE(v19) = 0;
  v5 = GetPdoRegistryParameter(v1, (const WCHAR *)aVendorrevision, &v24, 4u, 0LL, 0LL, v19);
  if ( (int)(v5 + 0x80000000) >= 0
    && v5 != -1073741772
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v17) = v5;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 392),
      5u,
      1u,
      0x2Fu,
      (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
      v17);
  }
  if ( !GetFunctionMsOs20VendorRevision(a1, &v23)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), 5, 1, 48, (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids);
  }
  if ( (unsigned int)Feature_WinUsb_Print__private_IsEnabledDeviceUsageNoInline() && *(_BYTE *)(a1 + 408) )
    SetPdoRegistryParameter(v1, (const WCHAR *)aDeviceinterfac, a6aa3bdac3c994b, 0x4Eu, 1u);
  LOBYTE(v20) = 0;
  if ( (int)GetPdoRegistryParameter(v1, (const WCHAR *)aExtpropdescsem, 0LL, 0, 0LL, 0LL, v20) >= 0
    && v25 == *(unsigned __int16 *)(*(_QWORD *)(a1 + 232) + 108LL)
    && v24 == v23 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v6 = 49;
      v7 = 5;
      v8 = 1;
LABEL_24:
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 392),
        v7,
        v8,
        v6,
        (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
        *(_QWORD *)(a1 + 224));
      return;
    }
    return;
  }
  v9 = *(_QWORD *)(a1 + 232);
  v25 = *(unsigned __int16 *)(v9 + 108);
  v24 = v23;
  if ( *(_QWORD *)(v9 + 1128) )
  {
    if ( (int)InstallMsOs20RegistryValues(a1) >= 0 )
    {
      SetPdoRegistryParameter(v1, (const WCHAR *)aVendorrevision, &v24, 4u, 4u);
      SetPdoRegistryParameter(v1, (const WCHAR *)aRevisionid, &v25, 4u, 4u);
      v22[0] = 1;
      SetPdoRegistryParameter(v1, (const WCHAR *)aExtpropdescsem, v22, 4u, 4u);
    }
    return;
  }
  SetPdoRegistryParameter(v1, (const WCHAR *)aVendorrevision, &v24, 4u, 4u);
  SetPdoRegistryParameter(v1, (const WCHAR *)aRevisionid, &v25, 4u, 4u);
  v22[0] = 1;
  SetPdoRegistryParameter(v1, (const WCHAR *)aExtpropdescsem, v22, 4u, 4u);
  Pool2 = (unsigned int *)ExAllocatePool2(64LL, 10LL, 1130525525LL);
  v11 = Pool2;
  if ( Pool2 )
  {
    MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(
                              *(_QWORD *)(a1 + 232),
                              1,
                              *(_BYTE *)(a1 + 8),
                              5u,
                              Pool2,
                              0xAu,
                              &v26);
    if ( MsOsFeatureDescriptor < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_58;
      v13 = 51;
      goto LABEL_34;
    }
    if ( v26 != 10 || *v11 < 0xA || *((_WORD *)v11 + 2) != 256 || *((_WORD *)v11 + 3) != 5 || !*((_WORD *)v11 + 4) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 392),
          2u,
          8u,
          0x34u,
          (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
          *(_QWORD *)(a1 + 224));
      goto LABEL_58;
    }
    v14 = (_DWORD *)ExAllocatePool2(64LL, *v11, 1130525525LL);
    v3 = v14;
    if ( !v14 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 392),
          2u,
          8u,
          0x35u,
          (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
          *(_QWORD *)(a1 + 224));
      goto LABEL_58;
    }
    MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(*(_QWORD *)(a1 + 232), 1, *(_BYTE *)(a1 + 8), 5u, v14, *v11, &v26);
    if ( MsOsFeatureDescriptor >= 0 )
    {
      v15 = v26;
      if ( v26 != *v11 || RtlCompareMemory(v11, v3, 0xAuLL) != 10 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_q(
            *(_QWORD *)(a1 + 392),
            2u,
            8u,
            0x37u,
            (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
            *(_QWORD *)(a1 + 224));
        goto LABEL_58;
      }
      MsOsFeatureDescriptor = USBD_ValidateExtendedPropertyDescriptor(v3, v15);
      if ( MsOsFeatureDescriptor >= 0 )
      {
        MsOsFeatureDescriptor = USBD_InstallExtPropDescSections(v1, (__int64)v3, *v3);
        if ( MsOsFeatureDescriptor < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v13 = 57;
          goto LABEL_34;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 56;
        goto LABEL_34;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 54;
LABEL_34:
      LODWORD(v21) = MsOsFeatureDescriptor;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 392),
        2u,
        8u,
        v13,
        (__int64)&WPP_b20cbc26a5c839a05a2c53d5dbd3912e_Traceguids,
        *(_QWORD *)(a1 + 224),
        v21);
    }
LABEL_58:
    ExFreePoolWithTag(v11, 0x43627355u);
    if ( v3 )
      ExFreePoolWithTag(v3, 0x43627355u);
    return;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 50;
    v7 = 2;
    v8 = 8;
    goto LABEL_24;
  }
}
