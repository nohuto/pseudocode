/*
 * XREFs of CcWriteBehind
 * Callers:
 *     CcCachemapUninitWorkerThread
 *     CcWaitForUninitializeCacheMap
 *     CcWorkerThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcFreeWorkQueueEntry
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     CcReferencePrivateVolumeCacheMap
 *     CcWriteBehindInternal
 *     ExAllocatePoolWithTagFromNode
 *     ExFreePoolWithTag
 *     ExQueueWorkItemToPartition
 *     KeWaitForSingleObject
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 */

void __fastcall CcWriteBehind(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  void *v4; // rsi
  __int64 v5; // r15
  __int64 v7; // rdx
  struct _KPRCB *CurrentPrcb; // r13
  __int64 v9; // r12
  _GENERAL_LOOKASIDE *P; // r14
  _QWORD *v11; // rdi
  _GENERAL_LOOKASIDE *L; // r14
  __int64 Size; // rdx
  __int64 Tag; // r8
  __int64 Type; // rcx
  __int64 v16; // r14
  __int64 v17; // rcx
  ULONG_PTR v18; // r9
  __int64 PoolWithTagFromNode; // rax
  _QWORD v20[16]; // [rsp+30h] [rbp-D8h] BYREF
  int v21; // [rsp+B0h] [rbp-58h]
  __int64 v22; // [rsp+B8h] [rbp-50h]
  __int64 v23; // [rsp+C0h] [rbp-48h]
  __int64 v24; // [rsp+C8h] [rbp-40h]

  v3 = *(_QWORD *)(a1 + 536);
  v4 = 0LL;
  v5 = a3;
  if ( !a3 )
  {
    v7 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] % (unsigned int)CcNumberNumaNodes;
    if ( CcEnablePerVolumeLazyWriter )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 600) + 8 * v7 + 64);
    }
    else
    {
      v5 = *(_QWORD *)(v3 + 8 * v7 + 128);
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v9 = *(_QWORD *)(a1 + 600);
  P = CurrentPrcb->PPLookasideList[6].P;
  ++P->TotalAllocates;
  v11 = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v11 )
  {
    goto LABEL_7;
  }
  ++P->AllocateMisses;
  L = CurrentPrcb->PPLookasideList[6].L;
  ++L->TotalAllocates;
  v11 = RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( v11
    || (Size = L->Size,
        Tag = L->Tag,
        Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v11 = (_QWORD *)guard_dispatch_icall_no_overrides(Type, Size, Tag)) != 0LL) )
  {
LABEL_7:
    *(_DWORD *)v11 = CurrentPrcb->Number;
  }
  if ( v11 )
  {
    v11[17] = v3;
    v11[18] = v9;
    v11[19] = v5;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 1296)) <= 1 )
    {
      __fastfail(0xEu);
    }
    CcReferencePrivateVolumeCacheMap(v9);
    v16 = a2;
    v11[3] = a2;
    *((_DWORD *)v11 + 32) = 2;
    v11[1] = 0LL;
    *v11 = 0LL;
    v11[2] = a1;
    if ( CcIsWriteBehindThreadpoolAtLowPriority(v3)
      && !*(_QWORD *)(v3 + 1256)
      && !*(_DWORD *)(a1 + 524)
      && (*(_DWORD *)(a1 + 152) & 0x10000) == 0
      && !*(_BYTE *)(v3 + 1294) )
    {
      v18 = *(unsigned int *)(v5 + 24);
      LODWORD(v18) = v18 | 0x80000000;
      PoolWithTagFromNode = ExAllocatePoolWithTagFromNode(v17, 0x50uLL, 0x71576343uLL, v18);
      v4 = (void *)PoolWithTagFromNode;
      if ( PoolWithTagFromNode )
      {
        *(_QWORD *)(PoolWithTagFromNode + 56) = v3;
        *(_DWORD *)(PoolWithTagFromNode + 32) = 1;
        *(_QWORD *)(PoolWithTagFromNode + 64) = v9;
        *(_QWORD *)(PoolWithTagFromNode + 72) = v5;
        *((_BYTE *)v11 + 56) = 1;
        *((_WORD *)v11 + 16) = 1;
        *((_BYTE *)v11 + 34) = 6;
        *((_DWORD *)v11 + 9) = 0;
        v11[6] = v11 + 5;
        v11[5] = v11 + 5;
        *(_QWORD *)(PoolWithTagFromNode + 16) = CcWriteBehindInternal;
        *(_QWORD *)(PoolWithTagFromNode + 24) = v11;
        *(_QWORD *)PoolWithTagFromNode = 0LL;
        ExQueueWorkItemToPartition(
          (_QWORD *)PoolWithTagFromNode,
          38,
          *(_DWORD *)(v5 + 24),
          *(_QWORD *)(*(_QWORD *)(PoolWithTagFromNode + 56) + 8LL));
        KeWaitForSingleObject(v11 + 4, Executive, 0, 0, 0LL);
LABEL_15:
        CcFreeWorkQueueEntry((_SLIST_ENTRY *)v11);
        goto LABEL_16;
      }
    }
  }
  else
  {
    v16 = a2;
  }
  memset_0(v20, 0, 0xA0uLL);
  if ( !v11 )
  {
    v22 = v3;
    v11 = v20;
    v23 = v9;
    v24 = v5;
    v21 = 2;
    v20[1] = 0LL;
    v20[0] = 0LL;
    v20[2] = a1;
    v20[3] = v16;
  }
  *((_BYTE *)v11 + 56) = 0;
  CcWriteBehindInternal((__int64)v11);
  if ( v11 != v20 && v11 )
  {
    goto LABEL_15;
  }
LABEL_16:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'qWcC');
  }
}
