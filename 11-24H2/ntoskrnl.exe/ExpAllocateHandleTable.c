/*
 * XREFs of ExpAllocateHandleTable
 * Callers:
 *     ExCreateHandleTable
 *     ExDupHandleTable
 *     RtlpInitializeHandleTableForAtomTable
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpAllocateLowLevelTable
 *     ExpInsertLowLevelTableIntoFreeList
 *     PsChargeProcessPagedPoolQuota
 *     PsReturnProcessPagedPoolQuota
 */

_QWORD *__fastcall ExpAllocateHandleTable(ULONG_PTR BugCheckParameter1, char a2)
{
  _QWORD *Pool2; // rdi
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *LowLevelTable; // rax
  _QWORD *v8; // rbp
  _QWORD *result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, (unsigned int)((ExpFreeListCount + 1) << 6), 'btbO');
  if ( !Pool2 )
  {
    return 0LL;
  }
  if ( BugCheckParameter1 && (int)PsChargeProcessPagedPoolQuota(BugCheckParameter1, 0x80uLL) < 0 )
  {
    ExFreePoolWithTag(Pool2, 'btbO');
    return 0LL;
  }
  Pool2[2] = BugCheckParameter1;
  v5 = (unsigned int)ExpFreeListCount;
  *((_DWORD *)Pool2 + 10) = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
  if ( (_DWORD)v5 )
  {
    v6 = Pool2 + 8;
    do
    {
      *v6 = 0LL;
      v6 += 8;
      --v5;
    }
    while ( v5 );
  }
  LowLevelTable = ExpAllocateLowLevelTable((__int64)Pool2, 0LL);
  v8 = LowLevelTable;
  if ( !LowLevelTable )
  {
    ExFreePoolWithTag(Pool2, 'btbO');
    if ( BugCheckParameter1 )
    {
      PsReturnProcessPagedPoolQuota(BugCheckParameter1, 0x80uLL);
    }
    return 0LL;
  }
  ExpInsertLowLevelTableIntoFreeList((volatile signed __int32 *)Pool2, LowLevelTable, Pool2 + 8, a2);
  Pool2[1] = v8;
  if ( BugCheckParameter1 )
  {
    *((_BYTE *)Pool2 + 44) |= 0x10u;
  }
  Pool2[7] = 0LL;
  result = Pool2;
  Pool2[6] = 0LL;
  return result;
}
