/*
 * XREFs of DestroyEventEntry
 * Callers:
 *     FlushEventEntryList
 *     InsertEventEntryInLookUpTable
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall DestroyEventEntry(__int64 a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(*(PVOID *)(a1 + 16), 0);
  }
}
