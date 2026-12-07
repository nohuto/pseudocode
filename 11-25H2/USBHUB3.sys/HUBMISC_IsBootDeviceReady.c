/*
 * XREFs of HUBMISC_IsBootDeviceReady
 * Callers:
 *     HUBBOOT_IsBootDeviceReady
 * Callees:
 *     HUBHTX_GetPortStatusForBootDevice
 *     HUBMISC_PerformPostSurpriseRemovalRecoveryActionsIfBootDevice
 *     WPP_RECORDER_SF_
 */

char __fastcall HUBMISC_IsBootDeviceReady(__int64 a1)
{
  __int64 v1; // rax
  char v2; // bl
  volatile __int32 *v4; // r14
  USHORT v5; // r9
  __int64 v6; // r10
  void *v7; // rcx
  USHORT v8; // r9
  int v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = 0;
  v10 = 0;
  if ( (*(_DWORD *)(v1 + 2368) & 0x10) != 0 )
  {
    v2 = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        4u,
        5u,
        0x6Bu,
        &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids);
    }
    goto LABEL_26;
  }
  v4 = (volatile __int32 *)(a1 + 2248);
  *(_DWORD *)(a1 + 2248) = 0;
  if ( (int)HUBHTX_GetPortStatusForBootDevice(a1, &v10) >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 1644) & 0x400) != 0 && (v10 & 0x10000) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_31;
      }
      v5 = 109;
      goto LABEL_29;
    }
    v6 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(v6 + 1424) == 2 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_31;
      }
      v7 = *(void **)(v6 + 1432);
      v5 = 110;
      goto LABEL_30;
    }
    if ( (v10 & 1) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v8 = 111;
LABEL_24:
        WPP_RECORDER_SF_(*(PVOID *)(v6 + 1432), 4u, 5u, v8, &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids);
      }
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 1464) & 0x800) == 0 || (v10 & 0x1E0) != 0xC0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v6 + 1336), 0xFFFFFFF7);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_31;
        }
        v5 = 114;
        goto LABEL_29;
      }
      if ( (*(_DWORD *)(v6 + 1336) & 8) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v6 + 1336), 8u);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_31;
        }
        v5 = 112;
        goto LABEL_29;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v8 = 113;
        goto LABEL_24;
      }
    }
    v2 = 1;
LABEL_26:
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 1336LL), 0xFFFFFFF7);
    HUBMISC_PerformPostSurpriseRemovalRecoveryActionsIfBootDevice(a1);
    return v2;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_31;
  }
  v5 = 108;
LABEL_29:
  v7 = *(void **)(*(_QWORD *)(a1 + 8) + 1432LL);
LABEL_30:
  WPP_RECORDER_SF_(v7, 4u, 5u, v5, &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids);
LABEL_31:
  if ( _InterlockedExchange(v4, 1) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        4u,
        5u,
        0x73u,
        &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids);
    }
    return 1;
  }
  return v2;
}
