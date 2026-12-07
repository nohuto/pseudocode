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
  PSLIST_ENTRY v11; // rdi
  _GENERAL_LOOKASIDE *L; // r14
  __int64 Type; // rcx
  __int64 v14; // r14
  __int64 v15; // rcx
  ULONG_PTR v16; // r9
  _QWORD *PoolWithTagFromNode; // rax
  _QWORD v18[16]; // [rsp+30h] [rbp-D8h] BYREF
  int v19; // [rsp+B0h] [rbp-58h]
  __int64 v20; // [rsp+B8h] [rbp-50h]
  __int64 v21; // [rsp+C0h] [rbp-48h]
  __int64 v22; // [rsp+C8h] [rbp-40h]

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
  if ( v11
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[6].L,
        ++L->TotalAllocates,
        (v11 = RtlpInterlockedPopEntrySList(&L->ListHead)) != 0LL)
    || (Type = (unsigned int)L->Type,
        ++L->AllocateMisses,
        (v11 = (PSLIST_ENTRY)guard_dispatch_icall_no_overrides(Type)) != 0LL) )
  {
    LODWORD(v11->Next) = CurrentPrcb->Number;
  }
  if ( v11 )
  {
    *((_QWORD *)&v11[8].Next + 1) = v3;
    v11[9].Next = (_SLIST_ENTRY *)v9;
    *((_QWORD *)&v11[9].Next + 1) = v5;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 1296)) <= 1 )
    {
      __fastfail(0xEu);
    }
    CcReferencePrivateVolumeCacheMap(v9);
    v14 = a2;
    *((_QWORD *)&v11[1].Next + 1) = a2;
    LODWORD(v11[8].Next) = 2;
    *((_QWORD *)&v11->Next + 1) = 0LL;
    v11->Next = 0LL;
    v11[1].Next = (_SLIST_ENTRY *)a1;
    if ( CcIsWriteBehindThreadpoolAtLowPriority(v3)
      && !*(_QWORD *)(v3 + 1256)
      && !*(_DWORD *)(a1 + 524)
      && (*(_DWORD *)(a1 + 152) & 0x10000) == 0
      && !*(_BYTE *)(v3 + 1294) )
    {
      v16 = *(unsigned int *)(v5 + 24);
      LODWORD(v16) = v16 | 0x80000000;
      PoolWithTagFromNode = ExAllocatePoolWithTagFromNode(v15, 0x50uLL, 0x71576343uLL, v16);
      v4 = PoolWithTagFromNode;
      if ( PoolWithTagFromNode )
      {
        PoolWithTagFromNode[7] = v3;
        *((_DWORD *)PoolWithTagFromNode + 8) = 1;
        PoolWithTagFromNode[8] = v9;
        PoolWithTagFromNode[9] = v5;
        *((_BYTE *)&v11[3].Next + 8) = 1;
        LOWORD(v11[2].Next) = 1;
        BYTE2(v11[2].Next) = 6;
        HIDWORD(v11[2].Next) = 0;
        v11[3].Next = (PSLIST_ENTRY)((char *)v11 + 40);
        *((_QWORD *)&v11[2].Next + 1) = (char *)v11 + 40;
        PoolWithTagFromNode[2] = CcWriteBehindInternal;
        PoolWithTagFromNode[3] = v11;
        *PoolWithTagFromNode = 0LL;
        ExQueueWorkItemToPartition(
          PoolWithTagFromNode,
          38,
          *(_DWORD *)(v5 + 24),
          *(_QWORD *)(PoolWithTagFromNode[7] + 8LL));
        KeWaitForSingleObject(&v11[2], Executive, 0, 0, 0LL);
LABEL_15:
        CcFreeWorkQueueEntry(v11);
        goto LABEL_16;
      }
    }
  }
  else
  {
    v14 = a2;
  }
  memset_0(v18, 0, 0xA0uLL);
  if ( !v11 )
  {
    v20 = v3;
    v11 = (PSLIST_ENTRY)v18;
    v21 = v9;
    v22 = v5;
    v19 = 2;
    v18[1] = 0LL;
    v18[0] = 0LL;
    v18[2] = a1;
    v18[3] = v14;
  }
  *((_BYTE *)&v11[3].Next + 8) = 0;
  CcWriteBehindInternal((__int64)v11);
  if ( v11 != (PSLIST_ENTRY)v18 && v11 )
  {
    goto LABEL_15;
  }
LABEL_16:
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'qWcC');
  }
}
