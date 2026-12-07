/*
 * XREFs of RaidAdapterGetMiniportDumpInfo
 * Callers:
 *     RaidAdapterPopulateMiniportDumpInfo
 * Callees:
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaidFreeSrb
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidXrbSetCompletionRoutine
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     WPP_SF_DD
 *     WPP_SF_qq
 */

__int64 __fastcall RaidAdapterGetMiniportDumpInfo(__int64 a1, __int64 a2, __int64 a3, char a4, int **a5)
{
  _QWORD *v5; // rdi
  unsigned __int16 v8; // bx
  _QWORD *v9; // r13
  _QWORD *v10; // rax
  unsigned int v11; // ebp
  unsigned int v12; // eax
  int *Pool; // rax
  int *v14; // rsi
  int v15; // ebx
  int v16; // eax
  int v17; // ecx
  unsigned int v18; // r9d
  _QWORD *v19; // rcx
  _BYTE *v20; // r8
  int *v21; // rdx
  int *v22; // rdx
  __int64 v23; // rdx
  _QWORD *Srb; // rdi
  __int64 v25; // rax
  _QWORD *ContiguousIoResources; // rax
  __int64 v27; // rdx
  __int64 v29; // rbp
  _BYTE *v30; // r15
  _BYTE *v31; // rbx
  _BYTE *v32; // rcx
  int v33; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-78h]
  unsigned int v35; // [rsp+30h] [rbp-68h]
  int *v36; // [rsp+38h] [rbp-60h]
  int *v37; // [rsp+40h] [rbp-58h]
  __int64 v38; // [rsp+40h] [rbp-58h]
  int *v39; // [rsp+48h] [rbp-50h]
  char v40; // [rsp+A8h] [rbp+10h]

  v5 = (_QWORD *)(a2 + 24);
  v8 = 0;
  v36 = 0LL;
  *a5 = 0LL;
  v9 = 0LL;
  v10 = *(_QWORD **)(a2 + 24);
  v37 = 0LL;
  v40 = 0;
  if ( v10 == (_QWORD *)(a2 + 24) )
  {
LABEL_6:
    *(_DWORD *)(a3 + 72) = v8 << 16;
    v11 = 16 * v8 + (a4 != 0 ? 16 : 24);
    v12 = 24;
    if ( v11 > 0x18 )
    {
      v12 = 16 * v8 + (a4 != 0 ? 16 : 24);
    }
    v35 = v12;
    Pool = (int *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v12, 0x44436152u, *(void **)(a1 + 8));
    v39 = Pool;
    v14 = Pool;
    if ( !Pool )
    {
      return (unsigned int)-1073741670;
    }
    if ( a4 )
    {
      v11 = 32;
      Pool[3] = v8;
      v36 = Pool;
      v16 = 1196246089;
      v17 = 32;
    }
    else
    {
      *((_WORD *)Pool + 6) = v8;
      *((_WORD *)Pool + 7) = 1;
      Pool[4] = 16;
      v16 = 1196246085;
      v37 = v14;
      v17 = 28;
    }
    *v14 = v17;
    v14[1] = v11;
    v18 = 0;
    v14[2] = v16;
    v19 = (_QWORD *)*v5;
    if ( (_QWORD *)*v5 != v5 )
    {
      do
      {
        if ( v19[6] == a3 )
        {
          v20 = (_BYTE *)v19[5];
          v21 = v36 + 4;
          if ( !a4 )
          {
            v21 = v37 + 6;
          }
          v22 = &v21[v18];
          v18 += 4;
          *(_WORD *)v22 = 1;
          v22[1] = 4;
          *((_BYTE *)v22 + 8) = v20[82];
          *((_BYTE *)v22 + 9) = v20[83];
          *((_BYTE *)v22 + 10) = v20[84];
        }
        v19 = (_QWORD *)*v19;
      }
      while ( v19 != v5 );
      v14 = v39;
      v9 = 0LL;
    }
    Srb = RaidAllocateSrb(*(PVOID *)(a1 + 8), 42, *(_BYTE *)(a1 + 482), 0);
    if ( !Srb )
    {
      v15 = -1073741670;
      goto LABEL_29;
    }
    v25 = 316LL;
    if ( *(_DWORD *)a1 != 1314275652 )
    {
      v25 = 524LL;
    }
    ContiguousIoResources = StorAllocateContiguousIoResources(
                              ((*(_DWORD *)(v25 + a1) + 7) & 0xFFFFFFF8) + 1200,
                              v23,
                              (_QWORD *)a1);
    v38 = (__int64)ContiguousIoResources;
    if ( ContiguousIoResources )
    {
      v29 = (__int64)(ContiguousIoResources + 6);
      RaidZeroXrb((__int64)(ContiguousIoResources + 6), v27, 0, 0LL);
      *(_BYTE *)(v29 + 17) |= 8u;
      *(_QWORD *)(v29 + 176) = 0LL;
      v30 = (_BYTE *)(a1 + 4370);
      *(_QWORD *)(v29 + 184) = v14;
      *(_QWORD *)(v29 + 168) = Srb;
      if ( *(_BYTE *)(a1 + 482) == 1 )
      {
        Srb[10] = 0LL;
        v9 = Srb;
        *((_DWORD *)Srb + 5) = 42;
        *((_DWORD *)Srb + 6) = 256;
        Srb[12] = v29;
        Srb[8] = v14;
        *((_DWORD *)Srb + 15) = v35;
        *((_DWORD *)Srb + 10) = 10;
        v40 = 1;
        v31 = (_BYTE *)(a1 + 4370);
        if ( !*v30 )
        {
          *((_DWORD *)Srb + 6) = 192;
          v31 = (_BYTE *)(a1 + 4370);
        }
      }
      else
      {
        *((_BYTE *)Srb + 2) = 42;
        v31 = (_BYTE *)(a1 + 4370);
        Srb[6] = v29;
        *((_DWORD *)Srb + 3) = 256;
        Srb[3] = v14;
        *((_DWORD *)Srb + 4) = v35;
        *(_WORD *)Srb = 88;
        *((_DWORD *)Srb + 5) = 10;
        if ( !*v30 )
        {
          *((_DWORD *)Srb + 3) = 192;
        }
      }
      RaSrbSetMiniportContext((int *)a1, (__int64)Srb, v38 + 1200);
      KeInitializeEvent((PRKEVENT)(v29 + 664), NotificationEvent, 0);
      RaidXrbSetCompletionRoutine(v29, (__int64)RaidXrbSignalCompletion);
      v32 = v31;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        v32 = (_BYTE *)(a1 + 4370);
        if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 )
        {
          v32 = v31;
          if ( WPP_GLOBAL_Control->Level )
          {
            WPP_SF_qq(
              WPP_GLOBAL_Control->Logger,
              0x43u,
              (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
              v29,
              Srb);
            v32 = v31;
          }
        }
      }
      if ( *v32 )
      {
        v33 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, v29);
      }
      else
      {
        v33 = RaidAdapterPostScatterGatherExecute(a1, v29);
      }
      v15 = v33;
      if ( v33 >= 0 )
      {
        KeWaitForSingleObject((PVOID)(v29 + 664), Executive, 0, 0, 0LL);
        v15 = RaidSrbStatusToNtStatus(*((_BYTE *)Srb + 3));
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
        && WPP_GLOBAL_Control->Level )
      {
        LODWORD(Timeout) = *((unsigned __int8 *)Srb + 3);
        WPP_SF_DD(
          WPP_GLOBAL_Control->Logger,
          0x44u,
          (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
          v15,
          Timeout);
      }
      if ( v15 >= 0 )
      {
        if ( (unsigned int)*v14 >= 0x18 && v14[2] == 1297105993 )
        {
          *a5 = v14;
          v14 = 0LL;
        }
        else
        {
          v15 = -1073739509;
        }
      }
      RaidXrbDeallocateResources(v29, 0);
      StorFreeContiguousIoResources(a1, v38);
      if ( v40 == 1 )
      {
        if ( !v9 )
        {
          v9 = Srb;
        }
        v9[10] = 0LL;
        v9[13] = 0LL;
LABEL_28:
        RaidFreeSrb(Srb);
        if ( !v14 )
        {
          return (unsigned int)v15;
        }
LABEL_29:
        ExFreePoolWithTag(v14, 'DCaR');
        return (unsigned int)v15;
      }
    }
    else
    {
      v15 = -1073741670;
    }
    Srb[6] = 0LL;
    Srb[7] = 0LL;
    goto LABEL_28;
  }
  while ( v10[6] != a3 || ++v8 != 0xFFFF )
  {
    v10 = (_QWORD *)*v10;
    if ( v10 == v5 )
    {
      if ( v8 <= 4u )
      {
        goto LABEL_6;
      }
      break;
    }
  }
  return (unsigned int)-1073741637;
}
