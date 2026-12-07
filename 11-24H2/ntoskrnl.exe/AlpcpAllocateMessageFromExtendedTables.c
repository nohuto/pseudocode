/*
 * XREFs of AlpcpAllocateMessageFromExtendedTables
 * Callers:
 *     AlpcpAllocateMessageFunction
 * Callees:
 *     ExAllocatePool2
 *     ExCreateHandleEx
 *     ExCreateHandleTable
 *     ExDestroyHandleTable
 *     ExFreePoolWithTag
 *     memset_0
 */

unsigned __int64 __fastcall AlpcpAllocateMessageFromExtendedTables(__int64 a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx
  unsigned int i; // edi
  unsigned int *v5; // r10
  unsigned int *HandleTable; // rax
  __int64 Handle; // rax

  if ( !AlpcpSecondaryMessageTables )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'aHlA');
    v3 = Pool2;
    if ( !Pool2 )
    {
      return 0LL;
    }
    memset_0(Pool2 + 1, 0, 0xF8uLL);
    *v3 = AlpcMessageTable;
    if ( _InterlockedCompareExchange64(&AlpcpSecondaryMessageTables, (signed __int64)v3, 0LL) )
    {
      ExFreePoolWithTag(v3, 'aHlA');
    }
  }
  for ( i = 1; i < 0x20; ++i )
  {
    v5 = *(unsigned int **)(AlpcpSecondaryMessageTables + 8LL * i);
    if ( !v5 )
    {
      HandleTable = (unsigned int *)ExCreateHandleTable(0LL, 0);
      v5 = HandleTable;
      if ( !HandleTable )
      {
        return 0LL;
      }
      if ( _InterlockedCompareExchange64(
             (volatile signed __int64 *)(AlpcpSecondaryMessageTables + 8LL * i),
             (signed __int64)HandleTable,
             0LL) )
      {
        ExDestroyHandleTable(HandleTable);
        v5 = *(unsigned int **)(AlpcpSecondaryMessageTables + 8LL * i);
      }
    }
    Handle = ExCreateHandleEx(v5, a1, 0, 0, 0LL);
    if ( Handle )
    {
      return ((unsigned __int64)i << 26) | Handle;
    }
  }
  return 0LL;
}
