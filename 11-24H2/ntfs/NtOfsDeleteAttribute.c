/*
 * XREFs of NtOfsDeleteAttribute @ 0x140124FA4
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1400B989C (NtfsClearDesiredStorageClass.c)
 *     EfsDeleteEfsData @ 0x14012C254 (EfsDeleteEfsData.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtOfsDeleteAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD v9[12]; // [rsp+50h] [rbp-78h] BYREF

  memset(v9, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( *(_DWORD *)(a3 + 256) == 256 )
  {
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)(a3 + 264), 0LL, 0, 0LL, 0, (__int64)v9)
      && *(_BYTE *)(v9[0] + 8LL) )
    {
      NtfsDeleteAllocation(a1, -1, 1, 1);
    }
    NtfsCleanupAttributeContext(v6, v9);
    memset(v9, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)(a3 + 264), 0LL, 1, 0LL, 0, (__int64)v9);
    NtfsDeleteAttributeRecord(a1, a2);
    *(_DWORD *)(a3 + 512) |= 0x40u;
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  return NtfsCleanupAttributeContext(v7, v9);
}
