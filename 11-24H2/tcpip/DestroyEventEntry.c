/*
 * XREFs of DestroyEventEntry @ 0x140123690
 * Callers:
 *     FlushEventEntryList @ 0x1402613E4 (FlushEventEntryList.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyEventEntry(__int64 a1)
{
  if ( a1 )
    ExFreePoolWithTag(*(PVOID *)(a1 + 16), 0);
}
