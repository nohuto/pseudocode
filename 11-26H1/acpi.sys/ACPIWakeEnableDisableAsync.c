/*
 * XREFs of ACPIWakeEnableDisableAsync
 * Callers:
 *     ACPIDeviceCancelWaitWakeIrp
 *     ACPIDeviceInitializePowerRequest
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ACPIWakeEnableDisableAsyncCallBack
 *     ACPIWakeEnableDisablePciDevice
 *     AMLIAsyncEvalObject
 *     memset
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIWakeEnableDisableAsync(
        __int64 a1,
        char a2,
        __int64 (__fastcall *a3)(__int64 *, _QWORD, _QWORD, __int64),
        __int64 a4)
{
  unsigned int v6; // r12d
  __int64 v7; // rdx
  const char *v8; // rsi
  int v9; // ecx
  __int64 v10; // rax
  int v11; // r8d
  const char *v12; // rcx
  const char *v13; // rax
  _BYTE *v14; // rax
  __int64 v15; // r14
  KIRQL v16; // al
  __int64 *v17; // rcx
  _QWORD *v18; // r15
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  int v21; // eax
  int v22; // ecx
  int v23; // r8d
  char v24; // dl
  __int64 v25; // rcx
  const char *v26; // rax
  int v28; // eax
  __int64 v29; // rcx
  int v30; // ebx
  const char *v31; // rax
  int v32; // r8d
  const char *v33; // rcx
  const char *v34; // rax
  const char *v35; // rax
  __int64 *v37; // [rsp+58h] [rbp-F0h]
  _QWORD v40[16]; // [rsp+70h] [rbp-D8h] BYREF

  v6 = 259;
  memset(v40, 0, 0x78uLL);
  v7 = *(_QWORD *)(a1 + 8);
  v8 = byte_140073290;
  v9 = *(_DWORD *)(a1 + 552);
  v37 = 0LL;
  v10 = v7 & 0x200000000000LL;
  if ( a2 )
  {
    v11 = v9 + 1;
    v12 = byte_140073290;
    *(_DWORD *)(a1 + 552) = v11;
    if ( v10 )
    {
      v13 = *(const char **)(a1 + 608);
      if ( (v7 & 0x400000000000LL) != 0 )
      {
        v12 = *(const char **)(a1 + 616);
      }
    }
    else
    {
      v13 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0xFu,
        (GUID *)&WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
        v11,
        a1,
        v13,
        v12);
    }
    if ( *(_DWORD *)(a1 + 552) != 1 )
    {
      if ( !_bittest64((const signed __int64 *)(a1 + 8), 0x3Bu) )
      {
        goto LABEL_21;
      }
      v24 = 1;
      goto LABEL_20;
    }
  }
  else
  {
    v32 = v9 - 1;
    v33 = byte_140073290;
    *(_DWORD *)(a1 + 552) = v32;
    if ( v10 )
    {
      v34 = *(const char **)(a1 + 608);
      if ( (v7 & 0x400000000000LL) != 0 )
      {
        v33 = *(const char **)(a1 + 616);
      }
    }
    else
    {
      v34 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0x10u,
        (GUID *)&WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
        v32,
        a1,
        v34,
        v33);
    }
    if ( *(_DWORD *)(a1 + 552) )
    {
      if ( !_bittest64((const signed __int64 *)(a1 + 8), 0x3Bu) )
      {
        goto LABEL_21;
      }
      v24 = 1;
      goto LABEL_20;
    }
  }
  v37 = *(__int64 **)(a1 + 456);
  if ( !v37 )
  {
    if ( !_bittest64((const signed __int64 *)(a1 + 8), 0x3Bu) )
    {
      goto LABEL_21;
    }
    v24 = a2;
LABEL_20:
    ACPIWakeEnableDisablePciDevice(a1, v24);
    goto LABEL_21;
  }
  v14 = ExAllocateFromNPagedLookasideList(&XswContextLookAsideList);
  v15 = (__int64)v14;
  if ( v14 )
  {
    v14[24] = a2;
    *((_QWORD *)v14 + 4) = a3;
    *((_QWORD *)v14 + 5) = a4;
    *((_QWORD *)v14 + 2) = a1;
    *((_DWORD *)v14 + 7) = 1;
    v16 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
    v17 = *(__int64 **)(a1 + 568);
    v18 = (_QWORD *)(a1 + 560);
    if ( *v17 != a1 + 560 )
    {
      __fastfail(3u);
    }
    v19 = (_QWORD *)*v18;
    *(_QWORD *)(v15 + 8) = v17;
    *(_QWORD *)v15 = v18;
    *v17 = v15;
    *(_QWORD *)(a1 + 568) = v15;
    KeReleaseSpinLock(&AcpiPowerLock, v16);
    v20 = *(_QWORD *)(a1 + 8);
    if ( v19 == v18 )
    {
      if ( (v20 & 0x800000000000000LL) != 0 && !*(_BYTE *)(v15 + 24) )
      {
        ACPIWakeEnableDisablePciDevice(a1, 0);
      }
      v21 = *(_DWORD *)(a1 + 600);
      WORD1(v40[0]) = 1;
      v40[2] = a2 != 0;
      if ( (v21 & 0x40) != 0 )
      {
        v22 = *(_DWORD *)(a1 + 540);
        v23 = 3;
        WORD1(v40[5]) = 1;
        WORD1(v40[10]) = 1;
        v40[7] = AcpiPowerLeavingS0 != 0;
        if ( v22 != 4 || (*(_DWORD *)(a1 + 8) & 0x800LL) != 0 )
        {
          v40[12] = v22 - 1;
        }
        else
        {
          v40[12] = 4LL;
        }
      }
      else
      {
        v23 = 1;
      }
      v28 = AMLIAsyncEvalObject(v37, 0LL, v23, (__int64)v40, ACPIWakeEnableDisableAsyncCallBack, v15);
      v29 = *(_QWORD *)(a1 + 8);
      v30 = v28;
      if ( (v29 & 0x200000000000LL) != 0 )
      {
        v31 = *(const char **)(a1 + 608);
        if ( (v29 & 0x400000000000LL) != 0 )
        {
          v8 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v31 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x11u,
          0x11u,
          (GUID *)&WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
          v30,
          a1,
          v31,
          v8);
      }
      if ( v30 != 259 )
      {
        ACPIWakeEnableDisableAsyncCallBack(v37, v30, 0LL, (_QWORD *)v15);
      }
    }
    else
    {
      if ( (v20 & 0x200000000000LL) != 0 )
      {
        v35 = *(const char **)(a1 + 608);
        if ( (v20 & 0x400000000000LL) != 0 )
        {
          v8 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v35 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x11u,
          0x12u,
          (GUID *)&WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
          3,
          a1,
          v35,
          v8);
      }
    }
    return 259LL;
  }
  v6 = -1073741670;
LABEL_21:
  v25 = *(_QWORD *)(a1 + 8);
  if ( (v25 & 0x200000000000LL) != 0 )
  {
    v26 = *(const char **)(a1 + 608);
    if ( (v25 & 0x400000000000LL) != 0 )
    {
      v8 = *(const char **)(a1 + 616);
    }
  }
  else
  {
    v26 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0x13u,
      (GUID *)&WPP_fa9b6c7d64e739de3126558f72f3a6ad_Traceguids,
      v6,
      a1,
      v26,
      v8);
  }
  return a3(v37, v6, 0LL, a4);
}
