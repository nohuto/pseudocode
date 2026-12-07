/*
 * XREFs of RaidAdapterFreeMiniportDumpInfo
 * Callers:
 *     RaUnitStorageFreeDumpInfo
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
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     WPP_SF_DD
 *     WPP_SF_qq
 */

__int64 __fastcall RaidAdapterFreeMiniportDumpInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  _WORD *v3; // rbp
  unsigned int v4; // edi
  _DWORD *Pool; // rax
  void *v7; // r14
  __int64 v8; // rdx
  _WORD *Srb; // rbx
  __int64 v10; // rax
  _QWORD *ContiguousIoResources; // rax
  __int64 v12; // rdx
  _QWORD *v13; // r12
  __int64 v14; // rdi
  _QWORD *v15; // rax
  int v16; // eax
  int v17; // r9d
  __int64 v19; // [rsp+20h] [rbp-48h]
  char v20; // [rsp+78h] [rbp+10h]
  __int64 v21; // [rsp+80h] [rbp+18h]

  v2 = *(_QWORD *)(a2 + 48);
  v3 = 0LL;
  v4 = 0;
  v20 = 0;
  if ( v2 && v2 != -72 && *(_QWORD *)(v2 + 64) )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x18uLL, 0x44436152u, *(void **)(a1 + 8));
    v7 = Pool;
    if ( Pool )
    {
      *Pool = 24;
      Pool[1] = 24;
      Pool[2] = 1179468873;
      *((_QWORD *)Pool + 2) = *(_QWORD *)(v2 + 64);
      Srb = RaidAllocateSrb(*(PVOID *)(a1 + 8), 43, *(_BYTE *)(v2 + 170), 0);
      if ( !Srb )
      {
        v4 = -1073741670;
LABEL_37:
        ExFreePoolWithTag(v7, 'DCaR');
        return v4;
      }
      v10 = 316LL;
      if ( *(_DWORD *)a1 != 1314275652 )
      {
        v10 = 524LL;
      }
      ContiguousIoResources = StorAllocateContiguousIoResources(
                                ((*(_DWORD *)(v10 + a1) + 7) & 0xFFFFFFF8) + 1200,
                                v8,
                                (_QWORD *)a1);
      v21 = (__int64)ContiguousIoResources;
      v13 = ContiguousIoResources;
      if ( ContiguousIoResources )
      {
        v14 = (__int64)(ContiguousIoResources + 6);
        RaidZeroXrb((__int64)(ContiguousIoResources + 6), v12, 0, 0LL);
        *(_QWORD *)(v14 + 184) = v7;
        *(_QWORD *)(v14 + 176) = 0LL;
        v15 = v13 + 150;
        *(_QWORD *)(v14 + 168) = Srb;
        if ( *(_BYTE *)(v2 + 170) == 1 )
        {
          *((_DWORD *)Srb + 5) = 43;
          v3 = Srb;
          *((_QWORD *)Srb + 8) = v7;
          *((_DWORD *)Srb + 15) = 24;
          *((_QWORD *)Srb + 10) = 0LL;
          *((_QWORD *)Srb + 12) = v14;
          *((_QWORD *)Srb + 13) = v15;
          *((_DWORD *)Srb + 10) = 10;
          *((_DWORD *)Srb + 6) = 256;
          v20 = 1;
          if ( !*(_BYTE *)(a1 + 4370) )
          {
            *((_DWORD *)Srb + 6) = 128;
          }
        }
        else
        {
          *((_BYTE *)Srb + 2) = 43;
          *((_QWORD *)Srb + 3) = v7;
          *((_DWORD *)Srb + 4) = 24;
          *Srb = 88;
          *((_QWORD *)Srb + 6) = v14;
          *((_QWORD *)Srb + 7) = v15;
          *((_DWORD *)Srb + 5) = 10;
          *((_DWORD *)Srb + 3) = 256;
          if ( !*(_BYTE *)(a1 + 4370) )
          {
            *((_DWORD *)Srb + 3) = 128;
          }
        }
        KeInitializeEvent((PRKEVENT)(v14 + 664), NotificationEvent, 0);
        RaidXrbSetCompletionRoutine(v14, (__int64)RaidXrbSignalCompletion);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
          && WPP_GLOBAL_Control->Level )
        {
          WPP_SF_qq(
            WPP_GLOBAL_Control->Logger,
            0x45u,
            (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
            v14,
            Srb);
        }
        if ( *(_BYTE *)(a1 + 4370) )
        {
          v16 = RaidAdapterRaiseIrqlAndExecuteXrb(a1, v14);
        }
        else
        {
          v16 = RaidAdapterPostScatterGatherExecute(a1, v14);
        }
        v17 = v16;
        if ( v16 >= 0 )
        {
          KeWaitForSingleObject((PVOID)(v14 + 664), Executive, 0, 0, 0LL);
          v17 = RaidSrbStatusToNtStatus(*((_BYTE *)Srb + 3));
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
          && WPP_GLOBAL_Control->Level )
        {
          LODWORD(v19) = *((unsigned __int8 *)Srb + 3);
          WPP_SF_DD(
            WPP_GLOBAL_Control->Logger,
            0x46u,
            (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
            v17,
            v19);
        }
        *(_QWORD *)(v2 + 64) = 0LL;
        RaidXrbDeallocateResources(v14, 0);
        StorFreeContiguousIoResources(a1, v21);
        v4 = 0;
        if ( v20 == 1 )
        {
          if ( !v3 )
          {
            v3 = Srb;
          }
          *((_QWORD *)v3 + 10) = 0LL;
          *((_QWORD *)v3 + 13) = 0LL;
          goto LABEL_36;
        }
      }
      else
      {
        v4 = -1073741670;
      }
      *((_QWORD *)Srb + 6) = 0LL;
      *((_QWORD *)Srb + 7) = 0LL;
LABEL_36:
      RaidFreeSrb(Srb);
      goto LABEL_37;
    }
    return (unsigned int)-1073741670;
  }
  return v4;
}
