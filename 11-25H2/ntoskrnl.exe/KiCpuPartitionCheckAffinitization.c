/*
 * XREFs of KiCpuPartitionCheckAffinitization
 * Callers:
 *     HalpTimerStallExecutionProcessor
 *     KeSetSystemGroupAffinityThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     KiSetAffinityThread
 * Callees:
 *     ?KiAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     EtwTraceCpuPartitionAffinityViolation
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAddGroupAffinityEx
 *     KeQueryCpuSetsProcess
 *     KiQueryCpuSetsProcessWithLock
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memset_0
 */

void __fastcall KiCpuPartitionCheckAffinitization(__int64 a1, struct _KAFFINITY_EX *a2, unsigned __int8 a3, char a4)
{
  unsigned int v4; // ebp
  __int64 v6; // rbx
  void *v8; // rdi
  size_t v10; // r14
  struct _KAFFINITY_EX *Pool2; // rax
  struct _KAFFINITY_EX *v12; // rsi
  _QWORD *v13; // rax
  unsigned __int16 v14; // bx
  __int64 *v15; // r14
  __int64 v16; // rbx

  v4 = (unsigned __int16)KiMaximumGroups;
  v6 = *(_QWORD *)(a1 + 544);
  v8 = 0LL;
  v10 = 8LL * (unsigned __int16)KiMaximumGroups;
  Pool2 = (struct _KAFFINITY_EX *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v10 + 8, 'uCiK');
  v12 = Pool2;
  if ( Pool2 )
  {
    Pool2->Reserved = 0;
    Pool2->Count = 1;
    Pool2->Size = v4;
    memset_0(&Pool2->8, 0, v10);
    if ( *(_QWORD *)(v6 + 432) == v6 + 432 )
    {
      KxAcquireSpinLock((PKSPIN_LOCK)(KiSystemCpuPartition + 8));
      v16 = KiSystemCpuPartition;
      KiCopyAffinityEx(v12, v12->Size, *(struct _KAFFINITY_EX **)KiSystemCpuPartition);
      KxReleaseSpinLock((volatile signed __int64 *)(v16 + 8));
    }
    else
    {
      v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'uCiK');
      v8 = v13;
      if ( !v13 )
      {
LABEL_14:
        ExFreePoolWithTag(v12, 0);
        if ( v8 )
        {
          ExFreePoolWithTag(v8, 0);
        }
        return;
      }
      if ( a4 )
      {
        KiQueryCpuSetsProcessWithLock(v6, v13, v4, 1);
      }
      else
      {
        KeQueryCpuSetsProcess(v6, v13, v4, 1);
      }
      v14 = 0;
      if ( (_WORD)v4 )
      {
        v15 = (__int64 *)v8;
        do
        {
          KeAddGroupAffinityEx(&v12->Count, v14++, *v15++);
        }
        while ( v14 < (unsigned __int16)v4 );
      }
    }
    if ( !(unsigned int)KiAndAffinityExNoResult(v12, a2) )
    {
      EtwTraceCpuPartitionAffinityViolation(a3, a1, &a2->Count);
    }
    goto LABEL_14;
  }
}
