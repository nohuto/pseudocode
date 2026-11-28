/*
 * XREFs of DestroyEventEntry @ 0x18022598C
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x18011BF84 (InsertEventEntryInLookUpTable.c)
 *     FlushEventEntryList @ 0x18017D5AC (FlushEventEntryList.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyEventEntry(__int64 a1)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  if ( a1 )
  {
    v1 = *(void **)(a1 + 16);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
