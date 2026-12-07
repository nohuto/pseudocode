/*
 * XREFs of NtfsAddDosOnlyName
 * Callers:
 *     NtfsAddLink
 *     TxfResolveShortNameConflict
 * Callees:
 *     memset
 *     NtfsAddIndexEntry
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsGenerateDosName
 */

void __fastcall NtfsAddDosOnlyName(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  size_t Size; // [rsp+28h] [rbp-A0h]
  unsigned __int8 *PoolWithTag; // [rsp+50h] [rbp-78h]
  PVOID v14[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v14, 0, 0x58uLL);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x5AuLL, 'AFtN');
  NtfsGenerateDosName(a1, a2, a3, a4, (__int64)PoolWithTag, a6, a7, a8);
  LODWORD(Size) = 2 * PoolWithTag[64] + 66;
  NtfsCreateAttributeWithValue((__int64)a1, a3, 48, 0LL, PoolWithTag, Size, 0, (__int64)PoolWithTag, a5, (char *)v14);
  NtfsAddIndexEntry((__int64)a1, a2, (__int64)PoolWithTag, 2 * PoolWithTag[64] + 66, (_QWORD *)(a3 + 8), 0LL, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( v14[2] )
  {
    CcUnpinData(v14[2]);
    v14[2] = 0LL;
  }
  if ( v14[5] )
  {
    CcUnpinData(v14[5]);
    v14[5] = 0LL;
  }
  if ( v14[9] )
  {
    CcUnpinData(v14[9]);
  }
}
