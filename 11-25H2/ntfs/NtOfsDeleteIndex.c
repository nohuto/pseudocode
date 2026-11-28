/*
 * XREFs of NtOfsDeleteIndex @ 0x140125878
 * Callers:
 *     NtfsInitializeQuotaIndex @ 0x1402277AC (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x14013C570 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtOfsDeleteIndex(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // r8d
  __int64 v8; // rcx
  unsigned int i; // ebx
  char v10; // al
  __int64 v11; // rcx
  size_t v12; // [rsp+38h] [rbp-B0h]
  _QWORD v13[12]; // [rsp+60h] [rbp-88h] BYREF

  memset(v13, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx(a1, a3, 0);
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)(a3 + 264), 0LL, 0, 0LL, 0, (__int64)v13) )
  {
    LOBYTE(v7) = 1;
    NtfsCreateInternalAttributeStream(a1, a3, v7, 0, 0LL, 0LL);
    NtfsDeleteAllocation(a1, -1, 1, 1);
  }
  NtfsCleanupAttributeContext(v6, v13);
  for ( i = 144; i <= 0xB0; i += 16 )
  {
    memset(v13, 0, 0x58uLL);
    v10 = NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)(a3 + 264), 0LL, 1, 0LL, 0, (__int64)v13);
    while ( v10 )
    {
      NtfsDeleteAttributeRecord(a1, a2);
      if ( v13[5] )
      {
        LODWORD(v12) = 0;
        v10 = NtfsLookupExternalAttribute(a1, a2, i, (PCUNICODE_STRING)(a3 + 264), 0LL, 1, 0LL, v12, (__int64)v13);
      }
      else
      {
        v10 = NtfsLookupInFileRecord(a1, a2, (PCUNICODE_STRING)(a3 + 264), 0LL, 1, 0LL, 0, (__int64)v13);
      }
    }
    NtfsCleanupAttributeContext(v11, v13);
  }
  *(_DWORD *)(a3 + 512) |= 0x40u;
  NtfsCleanupAttributeContext(v8, v13);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
}
