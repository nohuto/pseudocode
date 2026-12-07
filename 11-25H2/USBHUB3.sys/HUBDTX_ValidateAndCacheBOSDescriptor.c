/*
 * XREFs of HUBDTX_ValidateAndCacheBOSDescriptor
 * Callers:
 *     HUBDSM_ValidatingBOSDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_633755960__private_IsEnabledDeviceUsageNoInline
 *     HUBDESC_ValidateBOSDescriptorSet
 *     HUBDTX_CacheBillboardInfo
 *     HUBWNF_PublishUsbPartnerDualRoleFeatures
 *     McTemplateK0p_EtwWriteTransfer
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     UsbDualRoleFeaturesQueryLocalMachine
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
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
  __int64 v12; // rcx
  unsigned int v13; // ebx
  SIZE_T v14; // r15
  PVOID Pool2; // rax
  USHORT v16; // r9
  unsigned int v17; // ebx
  PVOID v18; // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  char v21; // al
  int v22; // edx
  char v23; // cl
  PVOID v24; // rax
  unsigned int v25; // ebx
  char v27[8]; // [rsp+30h] [rbp-A1h]
  char v28[8]; // [rsp+38h] [rbp-99h]
  void *v29; // [rsp+70h] [rbp-61h]
  __int128 v30; // [rsp+78h] [rbp-59h] BYREF
  int v31; // [rsp+88h] [rbp-49h]
  int v32; // [rsp+8Ch] [rbp-45h]
  void (__fastcall *v33)(__int64, ULONG); // [rsp+90h] [rbp-41h]
  void *v34; // [rsp+98h] [rbp-39h]
  __int64 v35; // [rsp+A0h] [rbp-31h]
  _BOOL8 v36; // [rsp+A8h] [rbp-29h]
  _QWORD v37[10]; // [rsp+B8h] [rbp-19h] BYREF
  char v38; // [rsp+138h] [rbp+67h] BYREF

  memset(v37, 0, 0x48uLL);
  v2 = *(unsigned __int16 **)(a1 + 2064);
  v38 = 0;
  if ( !v2 )
  {
    v2 = (unsigned __int16 *)(a1 + 1740);
  }
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_14006D1E8);
  v4 = *(_DWORD *)(a1 + 172);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_BYTE *)(a1 + 2472);
  HIDWORD(v30) = 0;
  v7 = (volatile signed __int32 *)(a1 + 1640);
  DWORD1(v30) = v4;
  v8 = *(_DWORD *)(v3 + 4);
  v36 = 0LL;
  WORD1(v30) = 0;
  *(_WORD *)((char *)&v30 + 13) = (v8 & 0x20) != 0;
  v32 = 0;
  HIBYTE(v30) = (v8 & 0x2000) != 0;
  v35 = a1;
  v9 = (*(_DWORD *)(a1 + 1652) & 0x200000) == 0;
  BYTE12(v30) = (v8 & 0x4000) != 0;
  v10 = v6 & 1;
  v36 = !v9;
  v31 = *(_DWORD *)(v5 + 220);
  v33 = HUBMISC_LogDescriptorValidationErrorForDevice;
  v34 = &HUBMISC_LogDescriptorValidationWarningForDevice;
  LOWORD(v30) = *(_WORD *)(a1 + 1998);
  v29 = *(void **)(v5 + 1432);
  DWORD2(v30) = *(_DWORD *)(*(_QWORD *)a1 + 92LL);
  if ( !HUBDESC_ValidateBOSDescriptorSet(
          a1,
          (__int64)v2,
          a1 + 1996,
          *(_DWORD *)(a1 + 264),
          &v30,
          v37,
          (_WORD *)(a1 + 2200),
          a1 + 2202,
          (__int64)&v38,
          a1 + 2448,
          (_DWORD *)(a1 + 1640),
          a1 + 2720,
          a1 + 2721,
          v29) )
  {
    if ( (*(_DWORD *)(a1 + 1652) & 0x40) == 0 )
    {
      *(_DWORD *)(a1 + 2440) = 1073807378;
      goto LABEL_65;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        4u,
        5u,
        0x39u,
        &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids);
    }
  }
  if ( v38 )
  {
    _InterlockedOr(v7, 0x100000u);
  }
  if ( v37[2] && !*(_QWORD *)(a1 + 2576) )
  {
    if ( (unsigned int)Feature_633755960__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( LODWORD(v37[3]) < 8 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v27 = v37[3];
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
            3u,
            5u,
            0x40u,
            &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids,
            *(_QWORD *)v27);
        }
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v12,
          *(unsigned __int16 *)(a1 + 2006) | (*(unsigned __int16 *)(a1 + 2004) << 16),
          (*(unsigned __int16 *)(a1 + 1998) << 16) | (*(_DWORD *)(a1 + 1652) >> 6) & 1,
          "Insufficient remaining BOS descriptor set buffer for the SuperSpeedPlus descriptor");
        goto LABEL_36;
      }
      v13 = (*(_DWORD *)(v37[2] + 4LL) & 0x1F) + 1;
      if ( LODWORD(v37[3]) < 4 * v13 + 12 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v28 = 4 * v13 + 12;
          *(_DWORD *)v27 = v37[3];
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
            3u,
            5u,
            0x3Au,
            &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids,
            *(_QWORD *)v27,
            *(_QWORD *)v28);
        }
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v12,
          *(unsigned __int16 *)(a1 + 2006) | (*(unsigned __int16 *)(a1 + 2004) << 16),
          (*(unsigned __int16 *)(a1 + 1998) << 16) | (*(_DWORD *)(a1 + 1652) >> 6) & 1,
          "Insufficient remaining BOS descriptor set buffer for the SuperSpeedPlus sublink speed attributes");
        if ( LODWORD(v37[3]) < 0xC )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v27 = v37[3];
            WPP_RECORDER_SF_d(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
              3u,
              5u,
              0x3Eu,
              &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids,
              *(_QWORD *)v27);
          }
        }
        else
        {
          v13 = (unsigned int)(LODWORD(v37[3]) - 12) >> 2;
          if ( v13 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v27 = (unsigned int)(LODWORD(v37[3]) - 12) >> 2;
              WPP_RECORDER_SF_d(
                *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                3u,
                5u,
                0x3Bu,
                &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids,
                *(_QWORD *)v27);
            }
            v14 = 4LL * v13;
            Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'd3HU');
            *(_QWORD *)(a1 + 2576) = Pool2;
            if ( !Pool2 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_65;
              }
              v16 = 60;
              goto LABEL_24;
            }
            goto LABEL_32;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v27 = v37[3];
            WPP_RECORDER_SF_d(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
              3u,
              5u,
              0x3Du,
              &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids,
              *(_QWORD *)v27);
          }
        }
LABEL_36:
        v13 = 0;
        goto LABEL_37;
      }
      v14 = 4LL * v13;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'd3HU');
      *(_QWORD *)(a1 + 2576) = Pool2;
      if ( Pool2 )
      {
LABEL_32:
        memmove(Pool2, (const void *)(v37[2] + 12LL), v14);
LABEL_37:
        *(_DWORD *)(a1 + 2584) = v13;
        goto LABEL_42;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = 63;
LABEL_24:
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          v16,
          &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids);
      }
    }
    else
    {
      v17 = (*(_DWORD *)(v37[2] + 4LL) & 0x1F) + 1;
      v18 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * v17, 'd3HU');
      *(_QWORD *)(a1 + 2576) = v18;
      if ( v18 )
      {
        memmove(v18, (const void *)(v37[2] + 12LL), 4LL * v17);
        *(_DWORD *)(a1 + 2584) = v17;
        goto LABEL_42;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = 65;
        goto LABEL_24;
      }
    }
LABEL_65:
    v25 = 4065;
    if ( (unk_140070E59 & 1) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(
        v11,
        &USBHUB3_ETW_EVENT_INVALID_BOS_DESCRIPTOR,
        (const GUID *)(a1 + 1524),
        *(_QWORD *)(a1 + 24));
    }
    return v25;
  }
LABEL_42:
  if ( v37[4] )
  {
    _InterlockedOr(v7, 0x10u);
    if ( (*v7 & 8) == 0 )
    {
      *(_OWORD *)(a1 + 2072) = *(_OWORD *)(v37[4] + 4LL);
    }
  }
  if ( v37[5] )
  {
    HUBDTX_CacheBillboardInfo(a1, (unsigned __int8 *)v37[5]);
  }
  if ( v37[8] )
  {
    _InterlockedOr(v7, 0x40000u);
    *(_BYTE *)(a1 + 2681) = *(_BYTE *)(v37[8] + 21LL);
    UsbDualRoleFeaturesQueryLocalMachine((unsigned int *)(a1 + 2673));
    v19 = v37[8];
    v20 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 2677) = *(_DWORD *)(v37[8] + 22LL);
    HUBWNF_PublishUsbPartnerDualRoleFeatures(*(_QWORD *)(v20 + 1416), 1, *(_DWORD *)(v19 + 22));
  }
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 2024) + 4LL) > 1u && LOBYTE(v37[6]) == 1 )
  {
    v21 = *(_BYTE *)(a1 + 2000);
    if ( !v21 || v21 == -17 && *(_BYTE *)(a1 + 2001) == 2 && *(_BYTE *)(a1 + 2002) == 1 )
    {
      _InterlockedOr(v7, 4u);
    }
  }
  if ( !v10 )
  {
    if ( v37[7] )
    {
      v22 = *(_DWORD *)(a1 + 2472) | 1;
      *(_QWORD *)(a1 + 2488) = *(_QWORD *)v37[7];
      v23 = *(_BYTE *)(a1 + 2495);
      *(_DWORD *)(a1 + 2472) = v22;
      if ( v23 )
      {
        if ( (*(_DWORD *)(a1 + 2476) & 4) == 0 )
        {
          *(_BYTE *)(a1 + 2060) = *(_BYTE *)(a1 + 2494);
          *(_DWORD *)(a1 + 2472) = v22 | 4;
          *(_BYTE *)(a1 + 2480) = v23;
        }
      }
    }
  }
  if ( !*(_QWORD *)(a1 + 2064) )
  {
    v24 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2[1], 'd3HU');
    *(_QWORD *)(a1 + 2064) = v24;
    if ( !v24 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          0x42u,
          &WPP_97545d96aa1b3f21dc7f0ac64044c689_Traceguids);
      }
      goto LABEL_65;
    }
    memmove(v24, v2, v2[1]);
  }
  if ( (*v7 & 0x800) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1648), 0x200u);
  }
  v25 = 4077;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1648), 0x20u);
  return v25;
}
