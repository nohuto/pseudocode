/*
 * XREFs of RaWmiPassToMiniPort
 * Callers:
 *     RaWmiIrpNormalRequest
 *     RaWmiIrpRegisterRequest
 * Callees:
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateSrb
 *     RaidBuildMdlAndLockPagesForXrb
 *     RaidFreeSrb
 *     RaidSrbStatusToNtStatus
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitPoFxActivateComponent
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaidXrbDeallocateResources
 *     RaidXrbSetCompletionRoutine
 *     RaidZeroXrb
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     WPP_SF_DDD
 *     WPP_SF_qD
 *     WPP_SF_qqq
 */

__int64 __fastcall RaWmiPassToMiniPort(__int64 a1, char a2, __int64 a3)
{
  _WORD *Srb; // rbx
  __int64 v4; // rdi
  __int64 v5; // r15
  __int64 v6; // rsi
  _BYTE *v7; // r14
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // r13
  ULONG v11; // ebp
  __int64 v12; // rax
  __int64 v13; // r12
  __int64 v14; // rdx
  __int64 v15; // r13
  __int64 v16; // rax
  _QWORD *ContiguousIoResources; // rax
  __int64 v18; // rdx
  int v19; // eax
  _DWORD *v20; // rcx
  int v21; // ebp
  char *v22; // r8
  _WORD *v23; // rbp
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  char v28; // al
  char v29; // al
  _QWORD *v30; // r14
  char v31; // r13
  int v32; // eax
  _DWORD *v33; // rax
  int v34; // ecx
  __int64 v36; // r8
  __int64 v37; // rax
  char v38; // al
  WPP_TRACE_CONTROL_BLOCK *v39; // rcx
  int v40; // eax
  unsigned __int16 v41; // dx
  int v42; // r8d
  int v43; // r9d
  _BYTE *v44; // rcx
  char v45; // al
  char v46; // dl
  __int64 v47; // r14
  char v48; // al
  bool v49; // r13
  __int64 v50; // rcx
  __int64 v51; // [rsp+20h] [rbp-88h]
  __int64 v52; // [rsp+28h] [rbp-80h]
  ULONG v53; // [rsp+34h] [rbp-74h]
  __int64 v54; // [rsp+38h] [rbp-70h]
  __int64 v55; // [rsp+40h] [rbp-68h]
  _WORD *v56; // [rsp+48h] [rbp-60h]
  __int64 v57; // [rsp+50h] [rbp-58h]
  char v61; // [rsp+C8h] [rbp+20h] BYREF

  Srb = 0LL;
  v57 = 0LL;
  v4 = 0LL;
  v54 = 0LL;
  v5 = 0LL;
  v56 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v61 = 0;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = *(_DWORD *)v8;
  if ( *(_DWORD *)v8 == 1094997074 )
  {
    v4 = v8;
  }
  else if ( v9 == 1314275652 )
  {
    if ( v8 )
    {
      v21 = -1073741637;
      v33 = (_DWORD *)(a3 + 16);
      goto LABEL_63;
    }
  }
  else if ( v9 == 1431193940 )
  {
    v4 = *(_QWORD *)(v8 + 24);
    v5 = v8;
  }
  v10 = a3 + 16;
  v11 = *(_DWORD *)(a3 + 16);
  v53 = v11;
  v55 = a3 + 16;
  if ( a2 == 9 && *(_DWORD *)(a3 + 16) <= **(_DWORD **)(a3 + 24) )
  {
    v11 = **(_DWORD **)(a3 + 24);
  }
  if ( *(_DWORD *)v4 == 1314275652 )
  {
    v12 = v4 + 176;
    v13 = v4 + 274;
  }
  else if ( *(_DWORD *)v4 == 1094997074 )
  {
    v12 = v4 + 384;
    v13 = v4 + 482;
  }
  else
  {
    v12 = 0LL;
    v13 = 98LL;
  }
  v54 = v12;
  Srb = RaidAllocateSrb(*(PVOID *)(v4 + 8), 23, *(_BYTE *)(v12 + 98), 0);
  if ( !Srb )
  {
    v21 = -1073741801;
    v33 = (_DWORD *)v10;
    goto LABEL_63;
  }
  v15 = 316LL;
  v16 = 316LL;
  if ( *(_DWORD *)v4 != 1314275652 )
  {
    v16 = 524LL;
  }
  ContiguousIoResources = StorAllocateContiguousIoResources(
                            ((*(_DWORD *)(v16 + v4) + 7) & 0xFFFFFFF8) + 1200,
                            v14,
                            (_QWORD *)v4);
  v57 = (__int64)ContiguousIoResources;
  if ( !ContiguousIoResources )
  {
    v33 = (_DWORD *)v55;
    v21 = -1073741801;
    goto LABEL_63;
  }
  v6 = (__int64)(ContiguousIoResources + 6);
  RaidZeroXrb((__int64)(ContiguousIoResources + 6), v18, 0, 0LL);
  *(_QWORD *)(v6 + 176) = *((_QWORD *)Srb + 6);
  *(_QWORD *)(v6 + 168) = Srb;
  v19 = RaidBuildMdlAndLockPagesForXrb(v6, *(void **)(a3 + 24), v11);
  v20 = (_DWORD *)v55;
  v21 = v19;
  if ( v19 >= 0 )
  {
    if ( *(_BYTE *)(v54 + 98) == 1 )
    {
      v23 = Srb;
      v7 = (char *)Srb + *((unsigned int *)Srb + 13);
      *((_DWORD *)Srb + 5) = 23;
      v36 = *((unsigned int *)Srb + 30);
      *((_QWORD *)Srb + 12) = v6;
      v22 = (char *)Srb + v36;
      v37 = *(_QWORD *)(a3 + 24);
      *((_DWORD *)Srb + 15) = v53;
      *((_QWORD *)Srb + 8) = v37;
      *((_DWORD *)Srb + 6) = 320;
      *((_DWORD *)Srb + 10) = 10;
      *(_DWORD *)v22 = 96;
      *((_DWORD *)v22 + 1) = 16;
      v22[8] = a2;
      *((_QWORD *)v22 + 2) = *(_QWORD *)(a3 + 8);
      v24 = *((_QWORD *)Srb + 8);
      v56 = Srb;
    }
    else
    {
      v22 = 0LL;
      v23 = 0LL;
      *((_QWORD *)Srb + 6) = v6;
      *((_BYTE *)Srb + 2) = 23;
      v24 = *(_QWORD *)(a3 + 24);
      *((_DWORD *)Srb + 4) = v53;
      *((_BYTE *)Srb + 4) = a2;
      *((_QWORD *)Srb + 3) = v24;
      *Srb = 88;
      *((_QWORD *)Srb + 4) = *(_QWORD *)(a3 + 8);
      *((_DWORD *)Srb + 3) = 320;
      *((_DWORD *)Srb + 5) = 10;
    }
    *(_QWORD *)(v6 + 184) = v24;
    v25 = *(_DWORD *)v4;
    v26 = v57 + 1200;
    if ( *((_BYTE *)Srb + 2) == 40 )
    {
      if ( v25 != 1314275652 )
      {
        v15 = 524LL;
      }
      if ( ((*(_DWORD *)(v4 + v15) + 7) & 0xFFFFFFF8) != 0 )
      {
        *((_QWORD *)Srb + 13) = v26;
      }
    }
    else
    {
      if ( v25 != 1314275652 )
      {
        v15 = 524LL;
      }
      if ( ((*(_DWORD *)(v4 + v15) + 7) & 0xFFFFFFF8) != 0 )
      {
        *((_QWORD *)Srb + 7) = v26;
      }
    }
    v27 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v27 == 1431193940 )
    {
      v28 = *(_BYTE *)(v27 + 104);
      if ( *(_BYTE *)v13 == 1 )
      {
        v7[8] = v28;
        v7[9] = *(_BYTE *)(v27 + 105);
        v29 = *(_BYTE *)(v27 + 106);
LABEL_24:
        v7[10] = v29;
        goto LABEL_25;
      }
      *((_BYTE *)Srb + 5) = v28;
      *((_BYTE *)Srb + 6) = *(_BYTE *)(v27 + 105);
      v38 = *(_BYTE *)(v27 + 106);
    }
    else
    {
      v44 = *(_BYTE **)(v4 + 144);
      if ( *(_BYTE *)v13 == 1 )
      {
        v22[9] = 1;
      }
      else
      {
        *((_BYTE *)Srb + 9) = 1;
      }
      v45 = *(_BYTE *)v13;
      if ( v44 == (_BYTE *)(v4 + 144) )
      {
        if ( v45 == 1 )
        {
          *((_WORD *)v7 + 4) = 0;
          v7[10] = 0;
        }
        else
        {
          *(_WORD *)((char *)Srb + 5) = 0;
          *((_BYTE *)Srb + 7) = 0;
        }
LABEL_25:
        KeInitializeEvent((PRKEVENT)(v6 + 664), NotificationEvent, 0);
        RaidXrbSetCompletionRoutine(v6, (__int64)RaidXrbSignalCompletion);
        if ( *((_BYTE *)Srb + 2) == 40 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
          {
            if ( (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
            {
              WPP_SF_qqq(
                WPP_GLOBAL_Control->Logger,
                0xBu,
                (__int64)&WPP_a308b383eb68399a6972abfba8c43d0a_Traceguids,
                v6,
                v23,
                *((_QWORD *)v23 + 13));
            }
            v39 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
              && WPP_GLOBAL_Control->Level >= 4u )
            {
              v40 = (unsigned __int8)v7[10];
              v41 = 12;
              v42 = (unsigned __int8)v7[9];
              v43 = (unsigned __int8)v7[8];
              goto LABEL_102;
            }
          }
        }
        else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          if ( (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
          {
            WPP_SF_qqq(
              WPP_GLOBAL_Control->Logger,
              0xDu,
              (__int64)&WPP_a308b383eb68399a6972abfba8c43d0a_Traceguids,
              v6,
              Srb,
              *((_QWORD *)Srb + 7));
          }
          v39 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v40 = *((unsigned __int8 *)Srb + 7);
            v41 = 14;
            v42 = *((unsigned __int8 *)Srb + 6);
            v43 = *((unsigned __int8 *)Srb + 5);
LABEL_102:
            LODWORD(v52) = v40;
            LODWORD(v51) = v42;
            WPP_SF_DDD(v39->Logger, v41, (__int64)&WPP_a308b383eb68399a6972abfba8c43d0a_Traceguids, v43, v51, v52);
          }
        }
        if ( v5 )
        {
          RaidUnitPoFxActivateComponent(v5, 0, 1u, &v61);
          v31 = v61;
          v30 = (_QWORD *)(v4 + 4960);
        }
        else
        {
          v30 = (_QWORD *)(v4 + 4960);
          if ( *(_QWORD *)(v4 + 4960) )
          {
            RaidAdapterPoFxActivateComponent(v4, 0, 1u);
          }
          v31 = 0;
        }
        if ( *(_BYTE *)(v4 + 4370) )
        {
          v32 = RaidAdapterRaiseIrqlAndExecuteXrb(v4, v6);
        }
        else
        {
          v32 = RaidAdapterPostScatterGatherExecute(v4, v6);
        }
        v21 = v32;
        if ( v32 >= 0 )
        {
          KeWaitForSingleObject((PVOID)(v6 + 664), Executive, 0, 0, 0LL);
          v21 = RaidSrbStatusToNtStatus(*((_BYTE *)Srb + 3));
        }
        if ( v5 )
        {
          if ( (*(_BYTE *)(v6 + 17) & 2) != 0 )
          {
            RaidUnitPoFxIdleComponentFromMiniport(v5, *(_DWORD *)(v6 + 748));
            *(_BYTE *)(v6 + 17) &= ~2u;
          }
          v47 = *(_QWORD *)(v5 + 24);
          v48 = v31;
          v49 = (v31 & 2) != 0;
          if ( (v48 & 1) != 0 && RaidUnitCheckAndAcquirePoFx(v5) )
          {
            PoFxIdleComponent(**(POHANDLE **)(v5 + 1872), 0, 0);
            ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 1864));
          }
          if ( !v49 || !*(_QWORD *)(v47 + 4960) )
          {
            goto LABEL_37;
          }
          v50 = v47;
        }
        else
        {
          if ( !*v30 )
          {
LABEL_37:
            v20 = (_DWORD *)v55;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
              && WPP_GLOBAL_Control->Level >= 4u )
            {
              LODWORD(v51) = v21;
              WPP_SF_qD(
                WPP_GLOBAL_Control->Logger,
                0xFu,
                (__int64)&WPP_a308b383eb68399a6972abfba8c43d0a_Traceguids,
                v6,
                v51);
              v20 = (_DWORD *)v55;
            }
            goto LABEL_39;
          }
          if ( (*(_BYTE *)(v6 + 17) & 1) != 0 )
          {
            RaidAdapterPoFxIdleComponentFromMiniport(v4, *(_DWORD *)(v6 + 748));
            *(_BYTE *)(v6 + 17) &= ~1u;
          }
          v50 = v4;
        }
        RaidAdapterPoFxIdleComponent(v50, 0, 0);
        goto LABEL_37;
      }
      v46 = v44[40];
      if ( v45 == 1 )
      {
        v7[8] = v46;
        v7[9] = v44[41];
        v29 = v44[42];
        goto LABEL_24;
      }
      *((_BYTE *)Srb + 5) = v46;
      *((_BYTE *)Srb + 6) = v44[41];
      v38 = v44[42];
    }
    *((_BYTE *)Srb + 7) = v38;
    goto LABEL_25;
  }
LABEL_39:
  v33 = v20;
  if ( v21 < 0 )
  {
LABEL_63:
    v34 = 0;
    goto LABEL_42;
  }
  if ( *((_BYTE *)Srb + 2) == 40 )
  {
    v34 = *((_DWORD *)v56 + 15);
  }
  else
  {
    v34 = *((_DWORD *)Srb + 4);
  }
LABEL_42:
  *v33 = v34;
  if ( v57 )
  {
    RaidXrbDeallocateResources(v6, 0);
    StorFreeContiguousIoResources(v4, v57);
  }
  if ( Srb )
  {
    if ( *(_BYTE *)(v54 + 98) == 1 )
    {
      *((_QWORD *)Srb + 10) = 0LL;
      *((_QWORD *)Srb + 13) = 0LL;
    }
    else
    {
      *((_QWORD *)Srb + 6) = 0LL;
      *((_QWORD *)Srb + 7) = 0LL;
    }
    RaidFreeSrb(Srb);
  }
  return (unsigned int)v21;
}
