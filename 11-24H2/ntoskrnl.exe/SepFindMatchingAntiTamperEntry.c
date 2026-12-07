/*
 * XREFs of SepFindMatchingAntiTamperEntry
 * Callers:
 *     SepGetAntiTamperEntry
 * Callees:
 *     RtlEqualSid
 *     RtlGetNextEntryHashTable
 *     RtlLookupEntryHashTable
 *     SepComputeSidSignature
 */

unsigned __int64 __fastcall SepFindMatchingAntiTamperEntry(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        PSID Sid1,
        unsigned __int64 *a3)
{
  char v4; // bl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rdi
  ULONG_PTR v8; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  unsigned __int64 result; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  memset(&Context, 0, sizeof(Context));
  v7 = 0LL;
  v8 = SepComputeSidSignature((__int64)Sid1);
  for ( i = RtlLookupEntryHashTable(HashTable, v8, &Context); i; i = RtlGetNextEntryHashTable(HashTable, &Context) )
  {
    v7 = i;
    if ( RtlEqualSid(Sid1, i[1].Linkage.Blink) )
    {
      v4 = 1;
      break;
    }
  }
  result = (unsigned __int64)v7 & -(__int64)(v4 != 0);
  *a3 = result;
  return result;
}
