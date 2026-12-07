/*
 * XREFs of HUBDTX_ValidateAndCacheSerialNumberStringDescriptor
 * Callers:
 *     HUBDSM_ValidatingSerialNumberStringDescriptorFor1xDevice
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_InternalValidateStringDescriptor
 *     HUBMISC_LogDescriptorValidationErrorForDevice
 *     McTemplateK0p_EtwWriteTransfer
 *     memmove
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBDTX_ValidateAndCacheSerialNumberStringDescriptor(__int64 a1)
{
  __int64 v2; // rax
  int v3; // ecx
  int v4; // ecx
  bool v5; // cf
  __int64 v6; // rcx
  bool v7; // zf
  PVOID v8; // rdi
  __int64 v9; // r9
  __int64 v10; // rcx
  char v11; // r12
  unsigned int v12; // r15d
  unsigned int v13; // esi
  unsigned int v14; // r14d
  PVOID v15; // r15
  unsigned __int16 *v16; // rdi
  void *v17; // rcx
  unsigned int v18; // eax
  unsigned int v19; // edi
  PVOID Pool2; // rax
  int v21; // eax
  int v22; // eax
  unsigned int v23; // edi
  char v25[8]; // [rsp+28h] [rbp-50h]
  __int64 v26; // [rsp+30h] [rbp-48h] BYREF
  __int64 v27; // [rsp+38h] [rbp-40h]
  int v28; // [rsp+40h] [rbp-38h]
  int v29; // [rsp+44h] [rbp-34h]
  void (__fastcall *v30)(__int64, ULONG); // [rsp+48h] [rbp-30h]
  void *v31; // [rsp+50h] [rbp-28h]
  __int64 v32; // [rsp+58h] [rbp-20h]
  _BOOL8 v33; // [rsp+60h] [rbp-18h]
  unsigned int v34; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v35; // [rsp+C8h] [rbp+50h]
  SIZE_T NumberOfBytes; // [rsp+D0h] [rbp+58h]
  PVOID AutoLogContext; // [rsp+D8h] [rbp+60h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_14006C270);
  LODWORD(v26) = *(unsigned __int16 *)(a1 + 1998);
  v3 = *(_DWORD *)(a1 + 172);
  v27 = 0LL;
  HIDWORD(v26) = v3;
  v4 = *(_DWORD *)(v2 + 4);
  v33 = 0LL;
  *(_WORD *)((char *)&v27 + 5) = (v4 & 0x20) != 0;
  v29 = 0;
  HIBYTE(v27) = (v4 & 0x2000) != 0;
  v5 = (v4 & 0x4000) != 0;
  v6 = *(_QWORD *)(a1 + 8);
  v32 = a1;
  v7 = (*(_DWORD *)(a1 + 1652) & 0x200000) == 0;
  v8 = *(PVOID *)(v6 + 1432);
  BYTE4(v27) = v5;
  AutoLogContext = v8;
  v33 = !v7;
  v28 = *(_DWORD *)(v6 + 220);
  v30 = HUBMISC_LogDescriptorValidationErrorForDevice;
  v31 = &HUBMISC_LogDescriptorValidationWarningForDevice;
  LODWORD(NumberOfBytes) = *(_DWORD *)(a1 + 264);
  v34 = 0;
  v11 = HUBDESC_InternalValidateStringDescriptor(
          (unsigned __int8 *)(a1 + 1740),
          (unsigned int)NumberOfBytes,
          &v34,
          v9,
          v8,
          (__int64)&v26);
  if ( !v11 )
  {
    goto LABEL_13;
  }
  v12 = *(unsigned __int8 *)(a1 + 1740);
  v13 = 0;
  v34 = v12;
  v35 = v12 - 2;
  v14 = (v12 - 2) >> 1;
  if ( !v14 )
  {
    goto LABEL_15;
  }
  v15 = AutoLogContext;
  v16 = (unsigned __int16 *)(a1 + 1742);
  do
  {
    v10 = *v16;
    if ( !(_WORD)v10 )
    {
      break;
    }
    if ( (unsigned __int16)(v10 - 32) > 0x5Fu || (_DWORD)v10 == 44 )
    {
      v11 = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v25 = *v16;
        WPP_RECORDER_SF_d(
          v15,
          2u,
          5u,
          0x124u,
          &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids,
          *(_QWORD *)v25,
          v26,
          v27);
      }
      HUBMISC_LogDescriptorValidationErrorForDevice(a1, 0x84u);
    }
    ++v13;
    ++v16;
  }
  while ( v13 < v14 );
  v12 = v34;
  if ( v11 )
  {
LABEL_15:
    v17 = *(void **)(a1 + 2160);
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 'd3HU');
    }
    v18 = NumberOfBytes + 12;
    if ( !_bittest((const signed __int32 *)(a1 + 1644), 0xBu) )
    {
      v18 = NumberOfBytes;
    }
    v19 = v18;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v18, 'd3HU');
    *(_QWORD *)(a1 + 2160) = Pool2;
    v10 = (__int64)Pool2;
    if ( !Pool2 )
    {
      goto LABEL_28;
    }
    v21 = *(_DWORD *)(a1 + 1640);
    *(_DWORD *)(a1 + 2156) = v19;
    if ( (v21 & 2) != 0 )
    {
      if ( *(_WORD *)(a1 + 1998) < 0x300u )
      {
        *(_QWORD *)v10 = *(_QWORD *)L"MSFT20";
        v22 = *(_DWORD *)L"20";
LABEL_25:
        *(_DWORD *)(v10 + 8) = v22;
        v10 += 12LL;
        goto LABEL_26;
      }
    }
    else if ( !_bittest((const signed __int32 *)(a1 + 1644), 0xBu) )
    {
LABEL_26:
      memmove((void *)v10, (const void *)(a1 + 1742), v12 - 2LL);
      _InterlockedOr((volatile signed __int32 *)(a1 + 1640), 0x40u);
      return 4077;
    }
    *(_QWORD *)v10 = *(_QWORD *)L"MSFT30";
    v22 = *(_DWORD *)L"30";
    goto LABEL_25;
  }
  v8 = AutoLogContext;
LABEL_13:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(v8, 2u, 5u, 0x125u, &WPP_217391fd10f630c6cddebdfb4f852f5f_Traceguids);
  }
  *(_DWORD *)(a1 + 2440) = 1073807384;
LABEL_28:
  v23 = 4065;
  if ( (byte_14006FD11 & 1) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      v10,
      &USBHUB3_ETW_EVENT_INVALID_SERIAL_NUMBER_STRING_DESCRIPTOR,
      (const GUID *)(a1 + 1524),
      *(_QWORD *)(a1 + 24));
  }
  return v23;
}
