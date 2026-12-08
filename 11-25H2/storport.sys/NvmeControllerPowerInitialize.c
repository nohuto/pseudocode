/*
 * XREFs of NvmeControllerPowerInitialize
 * Callers:
 *     NvmeControllerAdvancedInitialize
 * Callees:
 *     NvmeAdapterCacheOperationalPowerRange
 *     NvmeAdapterInitializePoFx
 *     NvmeControllerGetPowerState
 *     NvmeControllerPowerStateGetMaxPower
 *     NvmeControllerRegisterPowerSettingChangeNotification
 *     NvmeControllerValidatePowerStates
 *     NvmeGetAutoPowerStateTransition
 *     NvmeRegisterPerfStates
 *     NvmeSetAutoPowerStateTransition
 *     RaidAllocatePool
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeControllerPowerInitialize(_SLIST_HEADER *SystemArgument2)
{
  unsigned int *v2; // r15
  char v3; // si
  unsigned int v4; // r12d
  int v5; // r13d
  unsigned __int64 Alignment; // rbp
  int v8; // ecx
  __int64 v9; // rbp
  int v10; // esi
  unsigned __int64 v11; // rax
  unsigned int v12; // r9d
  unsigned __int16 *PowerState; // rax
  int MaxPower; // eax
  char v15; // r9
  __int64 v16; // r10
  char v17; // r11
  unsigned __int64 v18; // rax
  char *v19; // rbx
  void *v20; // r13
  __int64 v21; // r13
  unsigned int v22; // eax
  int v23; // ecx
  int v24; // edx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // r9d
  __int64 v28; // rcx
  unsigned int v29; // r9d
  __int64 v30; // rdx
  __int64 v31; // rax
  int v32; // r11d
  int v33; // r10d
  __int64 v34; // rax
  __int64 v35; // rsi
  unsigned __int8 v36; // cl
  __int64 v37; // rax
  __int64 v38; // r9
  int v39; // ecx
  PVOID v40; // rcx
  unsigned int *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  unsigned int v44; // r10d
  _DWORD *v45; // r9
  unsigned __int16 *v46; // rax
  unsigned int v47; // eax
  __int64 v48; // r9
  __int64 v49; // r11
  int v50; // r10d
  POHANDLE *v51; // rax
  unsigned __int64 v52; // rcx
  __int64 v53; // rbx
  int v54; // [rsp+28h] [rbp-D0h]
  char v55; // [rsp+A0h] [rbp-58h]
  PVOID v56; // [rsp+A8h] [rbp-50h]
  PVOID P; // [rsp+B0h] [rbp-48h]
  int v58; // [rsp+108h] [rbp+10h] BYREF
  int v59; // [rsp+110h] [rbp+18h]
  char *Pool; // [rsp+118h] [rbp+20h]

  v2 = 0LL;
  LOBYTE(v58) = 0;
  v3 = 0;
  v56 = 0LL;
  v4 = 0;
  P = 0LL;
  v5 = 0;
  v55 = 0;
  v59 = 0;
  if ( RuntimePowerDisabled )
  {
    return 0LL;
  }
  Alignment = SystemArgument2[8].Alignment;
  if ( (*(_DWORD *)(*(_QWORD *)(Alignment + 400) + 184LL) & 0x40000000) == 0 )
  {
    return 3221225659LL;
  }
  v8 = *(_DWORD *)(SystemArgument2[65].Region + 48);
  if ( v8 == 4 )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)(Alignment + 160);
  if ( v8 == 3 )
  {
    NvmeGetAutoPowerStateTransition(SystemArgument2);
    if ( (*(_DWORD *)(v9 + 176) & 0x800) == 0 )
    {
      NvmeSetAutoPowerStateTransition(SystemArgument2, 1u);
      NvmeGetAutoPowerStateTransition(SystemArgument2);
    }
    return 0LL;
  }
  if ( *(_BYTE *)v9 == 1 )
  {
    return 0LL;
  }
  NvmeGetAutoPowerStateTransition(SystemArgument2);
  if ( (*(_DWORD *)(v9 + 176) & 0x800) != 0 )
  {
    NvmeSetAutoPowerStateTransition(SystemArgument2, 0);
    NvmeGetAutoPowerStateTransition(SystemArgument2);
  }
  if ( NvmeControllerValidatePowerStates((__int64)SystemArgument2) )
  {
    v11 = SystemArgument2[37].Alignment;
    LOBYTE(v12) = 0;
    LODWORD(Pool) = 0;
    if ( *(unsigned __int8 *)(v11 + 263) != -1 )
    {
      do
      {
        PowerState = (unsigned __int16 *)NvmeControllerGetPowerState((__int64)SystemArgument2, v12);
        MaxPower = NvmeControllerPowerStateGetMaxPower(PowerState);
        v17 = *(_BYTE *)(v16 + 3);
        v59 = MaxPower;
        if ( (v17 & 2) != 0 )
        {
          ++v5;
        }
        else
        {
          ++v4;
          v3 = v15;
        }
        StorEtwNvmeControllerEvent(
          (__int64)SystemArgument2,
          1,
          4,
          (__int64)L"NVMe Power State",
          L"Max Power (uW)",
          v59,
          L"Non-Operational",
          (v17 & 2) != 0LL,
          L"Entry Latency (us)",
          *(_DWORD *)(v16 + 4),
          L"Exit Latency (us)",
          *(_DWORD *)(v16 + 8),
          L"Relative Read Throughput",
          *(_BYTE *)(v16 + 12) & 0x1F,
          L"Relative Read Latency",
          *(_BYTE *)(v16 + 13) & 0x1F,
          L"Relative Write Throughput",
          *(_BYTE *)(v16 + 14) & 0x1F,
          L"Relative Write Latency",
          *(_BYTE *)(v16 + 15) & 0x1F);
        v18 = SystemArgument2[37].Alignment;
        v12 = (_DWORD)Pool + 1;
        LODWORD(Pool) = v12;
      }
      while ( v12 < (unsigned int)*(unsigned __int8 *)(v18 + 263) + 1 );
      v59 = v5;
      v55 = v3;
    }
    Pool = (char *)RaidAllocatePool(
                     POOL_FLAG_NON_PAGED,
                     (unsigned int)(32 * (v5 + 3)),
                     0x4F506152u,
                     *(void **)(SystemArgument2[8].Alignment + 8));
    v19 = Pool;
    if ( Pool )
    {
      if ( !v5
        || (v56 = RaidAllocatePool(
                    POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                    0x40uLL,
                    0x54496152u,
                    *(void **)(SystemArgument2[8].Alignment + 8)),
            (v20 = v56) != 0LL)
        && (P = RaidAllocatePool(
                  POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                  0x40uLL,
                  0x54496152u,
                  *(void **)(SystemArgument2[8].Alignment + 8))) != 0LL )
      {
        *((_DWORD *)v19 + 3) |= 0x40u;
        *(_DWORD *)v19 = 3;
        *((_DWORD *)v19 + 1) = 24;
        *((_DWORD *)v19 + 2) = 1;
        *((_DWORD *)v19 + 6) = 2;
        v21 = 40LL;
        *((_DWORD *)v19 + 7) = 40;
        *(_OWORD *)(v19 + 40) = xmmword_14015F490;
        if ( *(_DWORD *)(SystemArgument2[65].Region + 48) == 5 )
        {
          *((_DWORD *)v19 + 8) = 1;
        }
        else
        {
          v22 = v59 + 1;
          *((_DWORD *)v19 + 8) = v59 + 1;
          if ( v22 > 1 )
          {
            *((_DWORD *)v19 + 3) |= 0x100u;
          }
        }
        if ( *((_DWORD *)v19 + 8) > 8u )
        {
          *((_DWORD *)v19 + 8) = 8;
        }
        v23 = *((_DWORD *)v19 + 3) | 0x10;
        *((_DWORD *)v19 + 4) = -1;
        *((_DWORD *)v19 + 3) = v23;
        v24 = *(_DWORD *)(SystemArgument2[65].Region + 48);
        if ( v24 == 2 )
        {
          *((_DWORD *)v19 + 3) = v23 | 4;
          *(_DWORD *)(v9 + 176) |= 2u;
        }
        else if ( v24 == 5 )
        {
          *((_DWORD *)v19 + 3) = v23 | 4;
          *((_DWORD *)v19 + 4) = *(_DWORD *)(SystemArgument2[65].Region + 60);
        }
        v25 = *(_DWORD *)(SystemArgument2[65].Region + 48);
        if ( v25 <= 1 || v25 - 3 <= 1 )
        {
          *((_DWORD *)v19 + 3) |= 2u;
        }
        *((_DWORD *)v19 + 3) |= 8u;
        v26 = *((_DWORD *)v19 + 8);
        LOBYTE(v27) = 1;
        *((_QWORD *)v19 + 9) = 0LL;
        *((_QWORD *)v19 + 10) = 0LL;
        *((_DWORD *)v19 + 16) = 1;
        *((_DWORD *)v19 + 17) = 32;
        *((_DWORD *)v19 + 15) = v26 - 1;
        *((_DWORD *)v19 + 22) = -1;
        if ( v26 > 1 )
        {
          do
          {
            v28 = NvmeControllerGetPowerState((__int64)SystemArgument2, v3 + (unsigned __int8)v27);
            v30 = 32LL * v29;
            v31 = v29;
            v27 = v29 + 1;
            *(_DWORD *)&v19[v30 + 64] = 1;
            *(_DWORD *)&v19[v30 + 68] = v32;
            *(_DWORD *)&v19[32 * v31 + 88] = v33;
            v34 = (unsigned int)(*(_DWORD *)(v28 + 4) + *(_DWORD *)(v28 + 8));
            *(_QWORD *)&v19[v30 + 80] = 0LL;
            *(_QWORD *)&v19[v30 + 72] = 10 * v34;
          }
          while ( v27 < *((_DWORD *)v19 + 8) );
        }
        v10 = NvmeAdapterInitializePoFx(SystemArgument2[8].Alignment, (__int64)v19, (bool *)&v58);
        if ( v10 >= 0 )
        {
          v35 = 0LL;
          v36 = 8 * v58;
          *(_BYTE *)(*(_QWORD *)(v9 + 8) + 64LL) = 1;
          v37 = *(_QWORD *)(v9 + 8);
          *(_DWORD *)(v9 + 176) ^= ((unsigned __int8)*(_DWORD *)(v9 + 176) ^ v36) & 8;
          *(_DWORD *)(v37 + 16) = (unsigned __int8)v19[32];
          *(_DWORD *)(*(_QWORD *)(v9 + 8) + 68LL) = 0;
          v38 = *(_QWORD *)(v9 + 8);
          *(_WORD *)(v9 + 181) = 0;
          *(_BYTE *)(v9 + 1) = v55;
          *(_DWORD *)(v9 + 200) = 200;
          *(_DWORD *)(v9 + 196) = 15;
          *(_DWORD *)(v9 + 208) = 2000;
          *(_DWORD *)(v9 + 204) = 100;
          *(_DWORD *)(v9 + 188) = 15;
          if ( *(_DWORD *)(v38 + 16) > 1u
            && NvmeControllerGetPowerState((__int64)SystemArgument2, *(_BYTE *)(v38 + 16) + v55 - 1) )
          {
            *(_DWORD *)(v9 + 4) = 64;
          }
          v39 = *(_DWORD *)(SystemArgument2[65].Region + 68);
          if ( v39 != -1 )
          {
            *(_DWORD *)(v9 + 188) = v39;
          }
          if ( v59 )
          {
            *(_QWORD *)(v38 + 120) = v56;
            v56 = 0LL;
            KeInitializeTimer(*(PKTIMER *)(*(_QWORD *)(v9 + 8) + 120LL));
            v40 = P;
            P = 0LL;
            *(_QWORD *)(*(_QWORD *)(v9 + 8) + 112LL) = v40;
            KeInitializeDpc(
              *(PRKDPC *)(*(_QWORD *)(v9 + 8) + 112LL),
              (PKDEFERRED_ROUTINE)NvmeFStateTimerDpcRoutine,
              (PVOID)SystemArgument2[8].Alignment);
            PoFxSetComponentLatency(**(POHANDLE **)(v9 + 8), 0, 0LL);
            PoFxSetComponentResidency(**(POHANDLE **)(v9 + 8), 0, 0LL);
          }
          v41 = (unsigned int *)RaidAllocatePool(
                                  POOL_FLAG_NON_PAGED,
                                  24 * v4 + 40,
                                  0x4F506152u,
                                  *(void **)(SystemArgument2[8].Alignment + 8));
          v2 = v41;
          if ( v41 )
          {
            *v41 = 1;
            LOBYTE(v44) = 0;
            v41[1] = 40;
            *((_QWORD *)v41 + 2) = 3LL;
            v41[6] = v4;
            v41[7] = 40;
            if ( v4 )
            {
              do
              {
                v45 = (unsigned int *)((char *)&v2[v35] + v2[7]);
                *v45 = 1;
                v45[1] = 24;
                v46 = (unsigned __int16 *)NvmeControllerGetPowerState((__int64)SystemArgument2, v44);
                v47 = NvmeControllerPowerStateGetMaxPower(v46);
                v43 = v47;
                *(_QWORD *)(v48 + 16) = v49;
                v44 = v50 + 1;
                v35 += 6LL;
                v42 = v47 / 0x3E8;
                *(_QWORD *)(v48 + 8) = v42;
              }
              while ( v44 < v4 );
            }
            v51 = *(POHANDLE **)(v9 + 8);
            v52 = SystemArgument2[8].Alignment;
            v58 = 1;
            v10 = NvmeRegisterPerfStates(*(_DWORD ***)(v52 + 8), v42, v43, &v58, (__int64)v2, v54, *v51);
            if ( v10 >= 0 )
            {
              if ( NvmeAdapterCacheOperationalPowerRange(*(_QWORD *)(v9 + 8), v58, (__int64)v2) )
              {
                v53 = 3LL;
                do
                {
                  *(_QWORD *)(*(_QWORD *)(v9 + 8) + v21) = -1LL;
                  v21 += 8LL;
                  --v53;
                }
                while ( v53 );
                v19 = Pool;
              }
              *(_DWORD *)(v9 + 176) |= 4u;
              *(_QWORD *)(v9 + 48) = v2;
              *(_BYTE *)(v9 + 181) = v4;
              *(_BYTE *)(v9 + 182) = 0;
              NvmeControllerRegisterPowerSettingChangeNotification((__int64)SystemArgument2);
            }
          }
          else
          {
            v10 = -1073741670;
          }
        }
        v20 = v56;
      }
      else
      {
        v10 = -1073741670;
      }
      ExFreePoolWithTag(v19, 'OPaR');
      if ( P )
      {
        ExFreePoolWithTag(P, 'OPaR');
      }
      if ( v20 )
      {
        ExFreePoolWithTag(v20, 'OPaR');
      }
      if ( v10 < 0 && v2 )
      {
        ExFreePoolWithTag(v2, 'OPaR');
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741436;
  }
  return (unsigned int)v10;
}
