/*
 * XREFs of StorUpdateCrashDumpPowerReady
 * Callers:
 *     RaidAdapterDevicePowerstopAdapter
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaUnitDeviceUsageNotificationIrp
 *     StorPortUnitIdleState
 * Callees:
 *     <none>
 */

__int64 __fastcall StorUpdateCrashDumpPowerReady(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // r14
  unsigned __int8 v4; // si
  char v5; // bp
  __int64 v6; // rcx
  int *v7; // rdx
  int v8; // eax
  int v9; // eax
  _DWORD *v10; // rdx
  __int64 result; // rax
  int v12; // eax
  __int64 v13; // rdx
  int *v14; // rcx
  int v15; // eax
  int v16; // eax
  _DWORD *v17; // rcx

  v1 = *(_QWORD *)(a1 + 5016);
  v3 = 1;
  v4 = 1;
  v5 = 1;
  if ( *(char *)(a1 + 108) < 0 )
  {
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a1 + 348) == 4 && !*(_DWORD *)(a1 + 100) )
  {
    v12 = *(_DWORD *)(a1 + 392);
    if ( v12 == 5 || v12 == 17 )
    {
      goto LABEL_8;
    }
    if ( (*(_BYTE *)(a1 + 107) & 0x50) == 0x50 )
    {
      v3 = 0;
      goto LABEL_9;
    }
  }
  v6 = *(_QWORD *)(a1 + 4960);
  if ( v6 )
  {
    v7 = *(int **)(v6 + 8);
    v8 = *v7;
    if ( *v7 == 1 )
    {
      v9 = v7[2];
      v10 = v7 + 4;
      if ( !v9 )
      {
        v10 = 0LL;
      }
    }
    else
    {
      if ( v8 == 2 )
      {
        if ( !v7[2] )
        {
          goto LABEL_8;
        }
      }
      else if ( v8 != 3 || !v7[2] )
      {
        goto LABEL_8;
      }
      v10 = v7 + 6;
    }
    if ( v10 )
    {
      if ( *v10 < 2u )
      {
        if ( *v10 == 1 && (*(_BYTE *)(a1 + 107) & 0x40) != 0 && *(_DWORD *)(v6 + 16) )
        {
          v3 = 0;
          goto LABEL_9;
        }
      }
      else if ( *(_DWORD *)(v6 + 16) > v10[9] )
      {
        v3 = 0;
        goto LABEL_9;
      }
      goto LABEL_15;
    }
LABEL_8:
    v3 = 0;
LABEL_9:
    v5 = 0;
    goto LABEL_19;
  }
LABEL_15:
  if ( !v1
    || (*(_BYTE *)(v1 + 506) & 4) != 0
    || *(_DWORD *)(v1 + 548) == 4 && !*(_DWORD *)(v1 + 1044) && (*(_BYTE *)(v1 + 505) & 0x44) == 0x44 )
  {
    v4 = 0;
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(v1 + 504) & 0x8000) == 0
    || !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v1 + 1864)) )
  {
    goto LABEL_19;
  }
  v13 = *(_QWORD *)(v1 + 1872);
  v14 = *(int **)(v13 + 8);
  v15 = *v14;
  if ( *v14 == 1 )
  {
    v16 = v14[2];
    v17 = v14 + 4;
    if ( !v16 )
    {
      v17 = 0LL;
    }
  }
  else
  {
    if ( v15 == 2 )
    {
      if ( !v14[2] )
      {
        goto LABEL_52;
      }
    }
    else if ( v15 != 3 || !v14[2] )
    {
      goto LABEL_52;
    }
    v17 = v14 + 6;
  }
  if ( !v17 )
  {
    goto LABEL_52;
  }
  if ( *v17 >= 2u )
  {
    if ( *(_DWORD *)(v13 + 16) <= v17[9] )
    {
      goto LABEL_49;
    }
    goto LABEL_52;
  }
  if ( *v17 == 1 && (*(_BYTE *)(v1 + 505) & 0x40) != 0 && *(_DWORD *)(v13 + 16) )
  {
LABEL_52:
    v4 = 0;
  }
LABEL_49:
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v1 + 1864));
  if ( !v4 )
  {
    goto LABEL_9;
  }
LABEL_19:
  result = v4;
  *(_BYTE *)(a1 + 4893) = v3;
  if ( v1 )
  {
    *(_BYTE *)(v1 + 1862) = v4;
    *(_BYTE *)(v1 + 1863) = v5;
  }
  return result;
}
