/*
 * XREFs of AcpiWaitStateInitiateWake
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall AcpiWaitStateInitiateWake(__int64 a1)
{
  **(_BYTE **)(a1 + 40) = 1;
  return 0;
}
