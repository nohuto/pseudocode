/*
 * XREFs of NtfsTeardownCorruptionLru @ 0x14017F1F0
 * Callers:
 *     NtfsDeleteVcb @ 0x14017E140 (NtfsDeleteVcb.c)
 * Callees:
 *     NtfsFreeCorruptionLruElement @ 0x1400CB670 (NtfsFreeCorruptionLruElement.c)
 */

__int64 __fastcall NtfsTeardownCorruptionLru(__int64 a1)
{
  struct _ERESOURCE *v1; // rsi
  char v3; // di
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v6; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  v1 = (struct _ERESOURCE *)(a1 + 6936);
  memset(&Enumerator, 0, sizeof(Enumerator));
  v3 = 0;
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a1 + 6936)) )
  {
    v3 = 1;
    ExAcquireResourceExclusiveLite(v1, 1u);
  }
  v4 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 7040);
  if ( v4 )
  {
    RtlInitEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 7040), &Enumerator);
    while ( 1 )
    {
      v6 = RtlEnumerateEntryHashTable(v4, &Enumerator);
      if ( !v6 )
        break;
      NtfsFreeCorruptionLruElement(v4, v6);
    }
    RtlEndEnumerationHashTable(v4, &Enumerator);
    RtlDeleteHashTable(v4);
    ExFreePoolWithTag(*(PVOID *)(a1 + 7040), 0);
    *(_QWORD *)(a1 + 7040) = 0LL;
  }
  if ( v3 )
    ExReleaseResourceLite(v1);
  return 0LL;
}
