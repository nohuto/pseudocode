/*
 * XREFs of NtfsAddDosOnlyName @ 0x140143110
 * Callers:
 *     TxfResolveShortNameConflict @ 0x14011C170 (TxfResolveShortNameConflict.c)
 *     NtfsAddLink @ 0x14013FE50 (NtfsAddLink.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAddIndexEntry @ 0x1401409E0 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsGenerateDosName @ 0x1401435B0 (NtfsGenerateDosName.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsAddDosOnlyName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  size_t Size; // [rsp+28h] [rbp-A0h]
  unsigned __int8 *PoolWithTag; // [rsp+50h] [rbp-78h]
  PVOID v14[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v14, 0, 0x58uLL);
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x5AuLL, 0x4146744Eu);
  NtfsGenerateDosName(a1, a2, a3, a4, PoolWithTag, a6, a7, a8);
  LODWORD(Size) = 2 * PoolWithTag[64] + 66;
  NtfsCreateAttributeWithValue(a1, a3, 48, 0LL, PoolWithTag, Size, 0, (__int64)PoolWithTag, a5, (char *)v14);
  NtfsAddIndexEntry(a1, a2, (__int64)PoolWithTag, 2 * (unsigned int)PoolWithTag[64] + 66, a3 + 8, 0LL, 0LL);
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
    CcUnpinData(v14[9]);
}
