/*
 * XREFs of NtfsTeardownTornWriteLru @ 0x14017F0F4
 * Callers:
 *     NtfsDeleteVcb @ 0x14017E140 (NtfsDeleteVcb.c)
 * Callees:
 *     _local_unwind_0 @ 0x14005AA82 (_local_unwind_0.c)
 *     NtfsFreeTornWriteLruElement @ 0x1400BD070 (NtfsFreeTornWriteLruElement.c)
 */

void __fastcall NtfsTeardownTornWriteLru(__int64 a1)
{
  struct _ERESOURCE *v2; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v4; // rax
  __int64 v5; // [rsp+0h] [rbp-68h] BYREF
  char v6; // [rsp+20h] [rbp-48h]
  __int64 *v7; // [rsp+28h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+30h] [rbp-38h] BYREF

  v7 = &v5;
  v6 = 0;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v2 = (struct _ERESOURCE *)(a1 + 11664);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 11664), 1u);
  v6 = 1;
  v3 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 11768);
  if ( v3 )
  {
    RtlInitEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 11768), &Enumerator);
    while ( 1 )
    {
      v4 = RtlEnumerateEntryHashTable(v3, &Enumerator);
      if ( !v4 )
        break;
      NtfsFreeTornWriteLruElement(v3, v4);
    }
    RtlEndEnumerationHashTable(v3, &Enumerator);
    RtlDeleteHashTable(v3);
    ExFreePoolWithTag(*(PVOID *)(a1 + 11768), 0);
    *(_QWORD *)(a1 + 11768) = 0LL;
  }
  ExReleaseResourceLite(v2);
}
