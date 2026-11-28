/*
 * XREFs of DestroyEventEntry @ 0x180027CF4
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x18001C770 (InsertEventEntryInLookUpTable.c)
 *     FlushEventEntryList @ 0x18003C2B8 (FlushEventEntryList.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyEventEntry(__int64 a1)
{
  if ( a1 )
    ExFreePoolWithTag(*(PVOID *)(a1 + 16), 0);
}
