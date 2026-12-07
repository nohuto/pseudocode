/*
 * XREFs of HUBDTX_ValidateAndCacheBOSDescriptor
 * Callers:
 *     HUBDSM_ValidatingBOSDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_ValidateBOSDescriptorSet
 *     HUBDTX_CacheBillboardInfo
 *     HUBWNF_PublishUsbPartnerDualRoleFeatures
 *     McTemplateK0p_EtwWriteTransfer
 *     memmove
 *     memset
 *     UsbDualRoleFeaturesQueryLocalMachine
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBDTX_ValidateAndCacheBOSDescriptor(__int64 a1)
{
  unsigned __int16 *v2; // r14
  __int64 v3; // rax
  int v4; // ecx
  __int64 v5; // rbx
  char v6; // r12
  volatile signed __int32 *v7; // rsi
  int v8; // ecx
  bool v9; // zf
  char v10; // r12
  __int64 v11; // rcx
  unsigned int v12; // r15d
  PVOID Pool2; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  char v16; // al
  int v17; // edx
  char v18; // cl
  PVOID v19; // rax
  unsigned int v20; // ebx
  void *v22; // [rsp+70h] [rbp-51h]
  __int128 v23; // [rsp+78h] [rbp-49h] BYREF
  int v24; // [rsp+88h] [rbp-39h]
  int v25; // [rsp+8Ch] [rbp-35h]
  void (__fastcall *v26)(__int64, ULONG); // [rsp+90h] [rbp-31h]
  void *v27; // [rsp+98h] [rbp-29h]
  __int64 v28; // [rsp+A0h] [rbp-21h]
  _BOOL8 v29; // [rsp+A8h] [rbp-19h]
  _QWORD v30[8]; // [rsp+B8h] [rbp-9h] BYREF
  char v31; // [rsp+128h] [rbp+67h] BYREF

  memset(v30, 0, sizeof(v30));
  v2 = *(unsigned __int16 **)(a1 + 2064);
  v31 = 0;
  if ( !v2 )
  {
    v2 = (unsigned __int16 *)(a1 + 1740);
  }
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_14006C270);
  v4 = *(_DWORD *)(a1 + 172);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_BYTE *)(a1 + 2472);
  HIDWORD(v23) = 0;
  DWORD1(v23) = v4;
  v7 = (volatile signed __int32 *)(a1 + 1640);
  v8 = *(_DWORD *)(v3 + 4);
  v29 = 0LL;
  WORD1(v23) = 0;
  *(_WORD *)((char *)&v23 + 13) = (v8 & 0x20) != 0;
  v25 = 0;
  HIBYTE(v23) = (v8 & 0x2000) != 0;
  v28 = a1;
  v9 = (*(_DWORD *)(a1 + 1652) & 0x200000) == 0;
  BYTE12(v23) = (v8 & 0x4000) != 0;
  v10 = v6 & 1;
  v29 = !v9;
  v24 = *(_DWORD *)(v5 + 220);
  v26 = HUBMISC_LogDescriptorValidationErrorForDevice;
  v27 = &HUBMISC_LogDescriptorValidationWarningForDevice;
  LOWORD(v23) = *(_WORD *)(a1 + 1998);
  v22 = *(void **)(v5 + 1432);
  DWORD2(v23) = *(_DWORD *)(*(_QWORD *)a1 + 92LL);
  if ( !HUBDESC_ValidateBOSDescriptorSet(
          a1,
          (__int64)v2,
          a1 + 1996,
          *(_DWORD *)(a1 + 264),
          &v23,
          v30,
          (_WORD *)(a1 + 2200),
          a1 + 2202,
          (__int64)&v31,
          a1 + 2448,
          (_DWORD *)(a1 + 1640),
          a1 + 2720,
          a1 + 2721,
          v22) )
  {
    if ( (*(_DWORD *)(a1 + 1652) & 0x40) == 0 )
    {
      *(_DWORD *)(a1 + 2440) = 1073807378;
LABEL_40:
      v20 = 4065;
      if ( (byte_14006FD11 & 1) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(
          v11,
          &USBHUB3_ETW_EVENT_INVALID_BOS_DESCRIPTOR,
          (const GUID *)(a1 + 1524),
          *(_QWORD *)(a1 + 24));
      }
      return v20;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        4u,
        5u,
        0x39u,
        &WPP_7c6c147431683652fa9b9381cf549126_Traceguids);
    }
  }
  if ( v31 )
  {
    _InterlockedOr(v7, 0x100000u);
  }
  if ( v30[2] && !*(_QWORD *)(a1 + 2576) )
  {
    v12 = (*(_DWORD *)(v30[2] + 4LL) & 0x1F) + 1;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * v12, 'd3HU');
    *(_QWORD *)(a1 + 2576) = Pool2;
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          0x3Au,
          &WPP_7c6c147431683652fa9b9381cf549126_Traceguids);
      }
      goto LABEL_40;
    }
    memmove(Pool2, (const void *)(v30[2] + 12LL), 4LL * v12);
    *(_DWORD *)(a1 + 2584) = v12;
  }
  if ( v30[3] )
  {
    _InterlockedOr(v7, 0x10u);
    if ( (*v7 & 8) == 0 )
    {
      *(_OWORD *)(a1 + 2072) = *(_OWORD *)(v30[3] + 4LL);
    }
  }
  if ( v30[4] )
  {
    HUBDTX_CacheBillboardInfo(a1, (unsigned __int8 *)v30[4]);
  }
  if ( v30[7] )
  {
    _InterlockedOr(v7, 0x40000u);
    *(_BYTE *)(a1 + 2681) = *(_BYTE *)(v30[7] + 21LL);
    UsbDualRoleFeaturesQueryLocalMachine((unsigned int *)(a1 + 2673));
    v14 = v30[7];
    v15 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 2677) = *(_DWORD *)(v30[7] + 22LL);
    HUBWNF_PublishUsbPartnerDualRoleFeatures(*(_QWORD *)(v15 + 1416), 1, *(_DWORD *)(v14 + 22));
  }
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 2024) + 4LL) > 1u && LOBYTE(v30[5]) == 1 )
  {
    v16 = *(_BYTE *)(a1 + 2000);
    if ( !v16 || v16 == -17 && *(_BYTE *)(a1 + 2001) == 2 && *(_BYTE *)(a1 + 2002) == 1 )
    {
      _InterlockedOr(v7, 4u);
    }
  }
  if ( !v10 )
  {
    if ( v30[6] )
    {
      v17 = *(_DWORD *)(a1 + 2472) | 1;
      *(_QWORD *)(a1 + 2488) = *(_QWORD *)v30[6];
      v18 = *(_BYTE *)(a1 + 2495);
      *(_DWORD *)(a1 + 2472) = v17;
      if ( v18 )
      {
        if ( (*(_DWORD *)(a1 + 2476) & 4) == 0 )
        {
          *(_BYTE *)(a1 + 2060) = *(_BYTE *)(a1 + 2494);
          *(_DWORD *)(a1 + 2472) = v17 | 4;
          *(_BYTE *)(a1 + 2480) = v18;
        }
      }
    }
  }
  if ( !*(_QWORD *)(a1 + 2064) )
  {
    v19 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2[1], 'd3HU');
    *(_QWORD *)(a1 + 2064) = v19;
    if ( !v19 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          0x3Bu,
          &WPP_7c6c147431683652fa9b9381cf549126_Traceguids);
      }
      goto LABEL_40;
    }
    memmove(v19, v2, v2[1]);
  }
  if ( (*v7 & 0x800) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1648), 0x200u);
  }
  v20 = 4077;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1648), 0x20u);
  return v20;
}
