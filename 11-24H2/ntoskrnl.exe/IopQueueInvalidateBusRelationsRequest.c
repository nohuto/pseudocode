/*
 * XREFs of IopQueueInvalidateBusRelationsRequest
 * Callers:
 *     IoInvalidateDeviceRelations
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 */

void __fastcall IopQueueInvalidateBusRelationsRequest(_QWORD *Object, int a2)
{
  __int64 v4; // rax
  unsigned __int8 CurrentIrql; // bp
  _QWORD *Pool2; // rsi
  int v7; // edx
  char v8; // bl
  _QWORD *v9; // rax
  __int64 *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  _WORD *v13; // rcx
  __int64 v14; // rcx
  unsigned __int16 *v15; // rsi
  _WORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx

  if ( !Object )
  {
    goto LABEL_2;
  }
  v4 = *(_QWORD *)(Object[39] + 40LL);
  if ( !v4 || (*(_DWORD *)(v4 + 396) & 0x20000) != 0 )
  {
    IoAddTriageDumpDataBlock((__int64)Object, (PVOID)*((unsigned __int16 *)Object + 1));
    v12 = Object[1];
    if ( v12 )
    {
      IoAddTriageDumpDataBlock(v12, (PVOID)(unsigned int)*(__int16 *)(v12 + 2));
      v13 = (_WORD *)(Object[1] + 56LL);
      if ( *v13 )
      {
        IoAddTriageDumpDataBlock((__int64)v13, (PVOID)2);
        IoAddTriageDumpDataBlock(*(_QWORD *)(Object[1] + 64LL), (PVOID)*(unsigned __int16 *)(Object[1] + 56LL));
      }
    }
    v14 = *(_QWORD *)(Object[39] + 40LL);
    if ( v14 )
    {
      v15 = (unsigned __int16 *)(v14 + 40);
      IoAddTriageDumpDataBlock(v14, (PVOID)0x388);
      if ( *v15 )
      {
        IoAddTriageDumpDataBlock((__int64)v15, (PVOID)2);
        IoAddTriageDumpDataBlock(*((_QWORD *)v15 + 1), (PVOID)*v15);
      }
      v16 = (_WORD *)(*(_QWORD *)(Object[39] + 40LL) + 56LL);
      if ( *v16 )
      {
        IoAddTriageDumpDataBlock((__int64)v16, (PVOID)2);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(Object[39] + 40LL) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(Object[39] + 40LL) + 56LL));
      }
      v17 = *(_QWORD *)(*(_QWORD *)(Object[39] + 40LL) + 16LL);
      if ( v17 && *(_WORD *)(v17 + 56) )
      {
        IoAddTriageDumpDataBlock(v17 + 56, (PVOID)2);
        v18 = *(_QWORD *)(*(_QWORD *)(Object[39] + 40LL) + 16LL);
        IoAddTriageDumpDataBlock(*(_QWORD *)(v18 + 64), (PVOID)*(unsigned __int16 *)(v18 + 56));
      }
    }
LABEL_2:
    KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)Object, 0LL, 0LL);
  }
  CurrentIrql = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'oipP');
  if ( Pool2 )
  {
    ObfReferenceObjectWithTag(Object, 'epnP');
    Pool2[2] = Object;
    *((_DWORD *)Pool2 + 6) = a2;
    if ( KeGetCurrentIrql() < 2u )
    {
      v8 = 1;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v7) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v7);
      }
    }
    else
    {
      v8 = 0;
    }
    KxAcquireSpinLock(&IoInvalidateBusRelationsLock);
    v9 = (_QWORD *)qword_140F8D198;
    v10 = (__int64 *)IoInvalidateBusRelationsQueue;
    if ( *(__int64 **)qword_140F8D198 != &IoInvalidateBusRelationsQueue )
    {
      __fastfail(3u);
    }
    *Pool2 = &IoInvalidateBusRelationsQueue;
    Pool2[1] = v9;
    *v9 = Pool2;
    qword_140F8D198 = (__int64)Pool2;
    KxReleaseSpinLock((volatile signed __int64 *)&IoInvalidateBusRelationsLock);
    if ( v8 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v11) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
      }
      __writecr8(CurrentIrql);
    }
    if ( v10 == &IoInvalidateBusRelationsQueue )
    {
      ExQueueWorkItem(&IoInvalidateBusRelationsWorkItem, DelayedWorkQueue);
    }
  }
}
