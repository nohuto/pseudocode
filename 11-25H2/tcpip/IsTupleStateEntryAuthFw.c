/*
 * XREFs of IsTupleStateEntryAuthFw @ 0x140169800
 * Callers:
 *     WfpAleGetTupleStateEntry @ 0x140101ADC (WfpAleGetTupleStateEntry.c)
 *     WfpAleDeferredTupleStateLruEntryDelete @ 0x140169940 (WfpAleDeferredTupleStateLruEntryDelete.c)
 *     WfpAleInsertTupleStateEntry @ 0x140169A28 (WfpAleInsertTupleStateEntry.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsTupleStateEntryAuthFw(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 128);
  return v1 == 2 || v1 == 3;
}
