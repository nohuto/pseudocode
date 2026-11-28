/*
 * XREFs of NtfsLookupCorruptionLru @ 0x1400CC504
 * Callers:
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsRemoveCorruptionLru @ 0x1400CC900 (NtfsRemoveCorruptionLru.c)
 * Callees:
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall NtfsLookupCorruptionLru(
        ULONG_PTR Signature,
        __int64 a2,
        _RTL_DYNAMIC_HASH_TABLE *a3)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  const void *v7; // rcx
  unsigned int v8; // eax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  memset(&Context, 0, sizeof(Context));
  for ( result = RtlLookupEntryHashTable(a3, (unsigned int)Signature, &Context);
        ;
        result = RtlGetNextEntryHashTable(a3, &Context) )
  {
    v6 = result;
    if ( !result )
      break;
    v7 = (const void *)(result[1].Signature + 24);
    v8 = *(_DWORD *)(result[1].Signature + 28);
    if ( v8 == *(_DWORD *)(*(_QWORD *)a2 + 28LL) && !memcmp(v7, (const void *)(*(_QWORD *)a2 + 24LL), v8) )
      return v6;
  }
  return result;
}
