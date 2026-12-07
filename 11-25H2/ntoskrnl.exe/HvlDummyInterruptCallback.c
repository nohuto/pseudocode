/*
 * XREFs of HvlDummyInterruptCallback
 * Callers:
 *     <none>
 * Callees:
 *     HvlPerformEndOfInterrupt
 */

void __fastcall HvlDummyInterruptCallback(__int64 a1)
{
  HvlPerformEndOfInterrupt(a1);
}
