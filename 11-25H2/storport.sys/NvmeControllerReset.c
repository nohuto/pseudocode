/*
 * XREFs of NvmeControllerReset
 * Callers:
 *     NvmeAdapterFinalizeStorMQMiniportControllerStart
 *     NvmeControllerEssentialInitialize
 *     NvmeControllerPowerUp
 *     NvmeControllerResetRecovery
 *     NvmeControllerResetWorkItemCallback
 * Callees:
 *     IsNvmeControllerGone
 *     NvmeAdapterDisableFabricController
 *     NvmeAdapterEnableFabricController
 *     NvmeAdapterProcessStorageEventNotification
 *     NvmeControllerQueryStorMQProperty
 *     NvmeControllerSetStorMQProperty
 *     StorCheckDpcWatchdogTimerExpire
 *     StorDelayExecution
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeControllerReset(__int64 a1, char a2, int a3)
{
  unsigned int v3; // kr00_4
  char v4; // r13
  int v5; // esi
  unsigned int v6; // r12d
  int v7; // edi
  int v8; // r15d
  bool v9; // zf
  unsigned int v11; // eax
  __int64 v12; // rcx
  int v13; // ecx
  unsigned int v14; // eax
  unsigned int i; // r15d
  unsigned int v16; // eax
  __int64 v17; // r13
  int v18; // eax
  unsigned int j; // r15d
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v27; // rcx
  signed __int32 v28[8]; // [rsp+0h] [rbp-B9h] BYREF
  int v29[4]; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v30; // [rsp+B0h] [rbp-9h]
  __int128 v31[5]; // [rsp+C0h] [rbp+7h] BYREF
  int v32; // [rsp+120h] [rbp+67h] BYREF
  char v33; // [rsp+128h] [rbp+6Fh]
  int v34; // [rsp+130h] [rbp+77h]
  unsigned int v35; // [rsp+138h] [rbp+7Fh] BYREF

  v34 = a3;
  v33 = a2;
  v35 = 0;
  v3 = *(_DWORD *)(a1 + 1220);
  v30 = 0LL;
  v32 = 0;
  v29[0] = 0;
  v4 = *(_BYTE *)(a1 + 1728);
  v5 = 0;
  v6 = v3 / 0xA;
  v7 = 0;
  v8 = a3;
  v9 = (*(_BYTE *)(a1 + 136) & 2) == 0;
  v33 = v4;
  if ( v9 )
  {
    if ( v4 == 1 )
    {
      NvmeControllerQueryStorMQProperty(a1, 0x14u, 4LL, 0, (__int64)&v35);
      NvmeControllerQueryStorMQProperty(a1, 0x1Cu, 4LL, 0, (__int64)&v32);
      LOBYTE(v13) = v32;
    }
    else
    {
      v11 = *(_DWORD *)(*(_QWORD *)(a1 + 920) + 20LL);
      v12 = *(_QWORD *)(a1 + 920);
      v35 = v11;
      v13 = *(_DWORD *)(v12 + 28);
      v32 = v13;
    }
    v14 = v35;
    if ( (v35 & 1) != 0 && (v13 & 1) == 0 )
    {
      for ( i = 0; i < v6; ++i )
      {
        if ( (v13 & 1) != 0 )
        {
          goto LABEL_25;
        }
        if ( IsNvmeControllerGone(a1) )
        {
LABEL_21:
          v7 = 1;
          goto LABEL_41;
        }
        if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
        {
LABEL_20:
          v7 = 4;
          goto LABEL_41;
        }
        StorDelayExecution(0x2710u);
        if ( v4 == 1 )
        {
          NvmeControllerQueryStorMQProperty(a1, 0x1Cu, 4LL, 0, (__int64)&v32);
          LOBYTE(v13) = v32;
        }
        else
        {
          v13 = *(_DWORD *)(*(_QWORD *)(a1 + 920) + 28LL);
          v32 = v13;
        }
      }
      if ( (v13 & 1) == 0 && i == v6 )
      {
        v7 = 2;
        goto LABEL_41;
      }
LABEL_25:
      v14 = v35;
    }
    v16 = v14 & 0xFFFFFFFE;
    v35 = v16;
    if ( v4 == 1 )
    {
      NvmeControllerSetStorMQProperty(a1, 0x14u, 4LL, 0, (__int64)&v35);
      v17 = a1 + 920;
      NvmeControllerQueryStorMQProperty(a1, 0x1Cu, 4LL, 0, (__int64)&v32);
      LOBYTE(v18) = v32;
    }
    else
    {
      v17 = a1 + 920;
      *(_DWORD *)(*(_QWORD *)(a1 + 920) + 20LL) = v16;
      _InterlockedOr(v28, 0);
      v18 = *(_DWORD *)(*(_QWORD *)(a1 + 920) + 28LL);
      v32 = v18;
    }
    for ( j = 0; j < v6; ++j )
    {
      if ( (v18 & 1) == 0 )
      {
        goto LABEL_41;
      }
      if ( IsNvmeControllerGone(a1) )
      {
        goto LABEL_21;
      }
      if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
      {
        goto LABEL_20;
      }
      StorDelayExecution(0x2710u);
      if ( v33 == 1 )
      {
        NvmeControllerQueryStorMQProperty(a1, 0x1Cu, 4LL, 0, (__int64)&v32);
        LOBYTE(v18) = v32;
      }
      else
      {
        v18 = *(_DWORD *)(*(_QWORD *)v17 + 28LL);
        v32 = v18;
      }
    }
    if ( (v18 & 1) != 0 && j == v6 )
    {
      v7 = 3;
    }
LABEL_41:
    v8 = v34;
  }
  else
  {
    v5 = NvmeAdapterDisableFabricController(a1, 0);
    if ( v5 >= 0 )
    {
      v5 = NvmeAdapterEnableFabricController(a1, v29);
      if ( v5 < 0 )
      {
        v7 = 6;
      }
    }
    else
    {
      v7 = 5;
    }
  }
  v20 = *(_QWORD *)(a1 + 1288);
  if ( v20 )
  {
    v21 = *(_QWORD *)(v20 + 32);
    if ( v21 )
    {
      v22 = *(_QWORD *)(v21 + 16);
      if ( v22 )
      {
        v23 = *(unsigned __int8 *)(v22 + 62);
        if ( v7 )
        {
          ++*(_DWORD *)(v22 + 12);
        }
        else
        {
          ++*(_DWORD *)(v22 + 8);
        }
        v24 = 2 * v23;
        *(_QWORD *)(*(_QWORD *)(v22 + 64) + 8 * v24) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        *(_DWORD *)(*(_QWORD *)(v22 + 64) + 8 * v24 + 8) = v8;
        *(_DWORD *)(*(_QWORD *)(v22 + 64) + 8 * v24 + 12) = v7;
        if ( ++*(_BYTE *)(v22 + 62) >= *(_BYTE *)(v22 + 63) )
        {
          *(_BYTE *)(v22 + 62) = 1;
        }
      }
    }
  }
  v25 = *(_QWORD *)(a1 + 136);
  if ( (v25 & 2) == 0 )
  {
    if ( v7 )
    {
      switch ( v7 )
      {
        case 1:
          v5 = -1073741810;
          break;
        case 2:
        case 3:
          v5 = -2147483631;
          break;
        case 4:
          v5 = -1073741595;
          break;
        default:
          v5 = -1073741823;
          break;
      }
      goto LABEL_57;
    }
    v5 = 0;
LABEL_64:
    StorEtwNvmeControllerEvent(
      a1,
      v8 != 2,
      4,
      (__int64)L"Controller reset succeeded",
      L"ResetReason",
      v8,
      L"Flags",
      v25,
      &word_140155038,
      0,
      &word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0);
    *(_QWORD *)&v30 = v30 | 0x200;
    v27 = *(_QWORD *)(a1 + 128);
    v31[0] = v30;
    NvmeAdapterProcessStorageEventNotification(v27, v31, 0LL, 0);
    return (unsigned int)v5;
  }
  if ( v5 >= 0 )
  {
    goto LABEL_64;
  }
LABEL_57:
  StorEtwNvmeControllerEvent(
    a1,
    1,
    2,
    (__int64)L"Controller reset failed",
    L"ResetReason",
    v8,
    L"FailureReason",
    v7,
    L"Status",
    v5,
    L"Flags",
    v25,
    (void *)&word_140155038,
    0,
    (void *)&word_140155038,
    0,
    (void *)&word_140155038,
    0,
    (void *)&word_140155038,
    0);
  return (unsigned int)v5;
}
