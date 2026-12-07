/*
 * XREFs of HUBDTX_ValidateAndCacheDeviceDescriptor
 * Callers:
 *     HUBDSM_ValidatingAlternateDeviceDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_ValidateDeviceDescriptor
 *     McTemplateK0p_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDDD
 */

__int64 __fastcall HUBDTX_ValidateAndCacheDeviceDescriptor(__int64 a1)
{
  __int64 *v1; // rsi
  unsigned __int16 *v3; // r15
  unsigned int v4; // edi
  __int64 v5; // rcx
  unsigned int *v6; // r14
  unsigned int v7; // eax
  __int64 v8; // rax
  unsigned int *v9; // rcx
  int v10; // edx
  __int64 *v11; // rax
  __int64 v12; // rcx
  char v13; // al
  bool v14; // cf
  unsigned int v15; // edx
  bool v16; // zf
  char v17; // al
  __int64 v19; // [rsp+30h] [rbp-31h]
  __int64 v20; // [rsp+38h] [rbp-29h]
  _WORD v21[2]; // [rsp+58h] [rbp-9h] BYREF
  int v22; // [rsp+5Ch] [rbp-5h]
  __int64 v23; // [rsp+60h] [rbp-1h]
  int v24; // [rsp+68h] [rbp+7h]
  int v25; // [rsp+6Ch] [rbp+Bh]
  void (__fastcall *v26)(__int64, ULONG); // [rsp+70h] [rbp+Fh]
  void *v27; // [rsp+78h] [rbp+17h]
  __int64 v28; // [rsp+80h] [rbp+1Fh]
  __int64 v29; // [rsp+88h] [rbp+27h]
  char v30; // [rsp+C8h] [rbp+67h] BYREF

  v1 = (__int64 *)(a1 + 8);
  v30 = 0;
  v3 = (unsigned __int16 *)(a1 + 1740);
  v4 = 4077;
  v5 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v5 + 1472) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDD(
        *(PVOID *)(v5 + 1432),
        2u,
        5u,
        0x52u,
        &WPP_7c6c147431683652fa9b9381cf549126_Traceguids,
        v3[4],
        v3[5],
        *(_DWORD *)(*(_QWORD *)a1 + 96LL),
        *(unsigned __int16 *)(v5 + 200));
    }
    v6 = (unsigned int *)(a1 + 264);
    *(_DWORD *)(a1 + 264) = 0;
    memset(v3, 0, 0x100uLL);
    v1 = (__int64 *)(a1 + 8);
  }
  else
  {
    v6 = (unsigned int *)(a1 + 264);
  }
  v7 = *v6;
  if ( *v6 != 18 )
  {
    if ( v7 )
    {
      *(_DWORD *)(a1 + 2440) = 1073807365;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v20) = 18;
        LODWORD(v19) = v7;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*v1 + 1432),
          2u,
          5u,
          0x53u,
          &WPP_7c6c147431683652fa9b9381cf549126_Traceguids,
          v19,
          v20);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 2440) = 1073807360;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(*v1 + 1432), 2u, 5u, 0x54u, &WPP_7c6c147431683652fa9b9381cf549126_Traceguids);
      }
    }
LABEL_23:
    v4 = 4065;
    if ( (byte_14006FD11 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(
        v5,
        &USBHUB3_ETW_EVENT_INVALID_DEVICE_DESCRIPTOR,
        (const GUID *)(a1 + 1524),
        *(_QWORD *)(a1 + 24));
    }
    return v4;
  }
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_14006C270);
  v21[1] = 0;
  v9 = v6;
  v23 = 0LL;
  v25 = 0;
  v10 = *(_DWORD *)(v8 + 4);
  v21[0] = *(_WORD *)(a1 + 1998);
  v22 = *(_DWORD *)(a1 + 172);
  v11 = v1;
  v29 = 0LL;
  if ( (v10 & 0x20) != 0 )
  {
    BYTE5(v23) = 1;
    v11 = (__int64 *)(a1 + 8);
    v9 = (unsigned int *)(a1 + 264);
  }
  if ( (v10 & 0x2000) != 0 )
  {
    HIBYTE(v23) = 1;
    v1 = v11;
    v6 = v9;
  }
  v12 = *v1;
  v13 = BYTE4(v23);
  v14 = (v10 & 0x4000) != 0;
  v15 = *v6;
  if ( v14 )
  {
    v13 = 1;
  }
  v28 = a1;
  v16 = (*(_DWORD *)(a1 + 1652) & 0x200000) == 0;
  BYTE4(v23) = v13;
  v17 = v29;
  if ( !v16 )
  {
    v17 = 1;
  }
  LOBYTE(v29) = v17;
  v24 = *(_DWORD *)(v12 + 220);
  v26 = HUBMISC_LogDescriptorValidationErrorForDevice;
  v27 = &HUBMISC_LogDescriptorValidationWarningForDevice;
  if ( !HUBDESC_ValidateDeviceDescriptor((unsigned __int8 *)v3, v15, (__int64)v21, &v30, *(PVOID *)(v12 + 1432)) )
  {
    *(_DWORD *)(a1 + 2440) = 1073807365;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = *v6;
      WPP_RECORDER_SF_d(*(PVOID *)(*v1 + 1432), 2u, 5u, 0x55u, &WPP_7c6c147431683652fa9b9381cf549126_Traceguids, v19);
    }
    goto LABEL_23;
  }
  *(_OWORD *)(a1 + 1996) = *(_OWORD *)v3;
  *(_WORD *)(a1 + 2012) = v3[8];
  if ( v30 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1640), 0x20000u);
  }
  return v4;
}
