/*
 * XREFs of WfpAleDeferredTupleStateLruEntryDelete @ 0x140169B50
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDestroyTupleEntry @ 0x14013F3C8 (WfpAleDestroyTupleEntry.c)
 *     IsTupleStateEntryAuthFw @ 0x140169A10 (IsTupleStateEntryAuthFw.c)
 */

unsigned __int64 __fastcall WfpAleDeferredTupleStateLruEntryDelete(__int64 a1)
{
  __int64 v1; // rcx

  _InterlockedDecrement(&dword_14022CA84);
  if ( IsTupleStateEntryAuthFw(a1 - 24) )
    _InterlockedDecrement(&dword_14022CA88);
  return WfpAleDestroyTupleEntry(v1);
}
