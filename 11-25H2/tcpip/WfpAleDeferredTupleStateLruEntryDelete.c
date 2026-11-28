/*
 * XREFs of WfpAleDeferredTupleStateLruEntryDelete @ 0x140169940
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDestroyTupleEntry @ 0x14013F558 (WfpAleDestroyTupleEntry.c)
 *     IsTupleStateEntryAuthFw @ 0x140169800 (IsTupleStateEntryAuthFw.c)
 */

unsigned __int64 __fastcall WfpAleDeferredTupleStateLruEntryDelete(__int64 a1)
{
  __int64 v1; // rcx

  _InterlockedDecrement(&dword_14022CA44);
  if ( IsTupleStateEntryAuthFw(a1 - 24) )
    _InterlockedDecrement(&dword_14022CA48);
  return WfpAleDestroyTupleEntry(v1);
}
