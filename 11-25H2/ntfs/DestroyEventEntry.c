/*
 * XREFs of DestroyEventEntry @ 0x140043514
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x14003252C (InsertEventEntryInLookUpTable.c)
 *     FlushEventEntryList @ 0x14027DEBC (FlushEventEntryList.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyEventEntry(__int64 a1)
{
  if ( a1 )
    ExFreePoolWithTag(*(PVOID *)(a1 + 16), 0);
}
