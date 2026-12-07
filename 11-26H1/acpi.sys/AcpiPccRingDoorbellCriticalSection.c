/*
 * XREFs of AcpiPccRingDoorbellCriticalSection
 * Callers:
 *     <none>
 * Callees:
 *     AcpiPccUpdateCommandCompleteStatus
 *     AcpiPccUpdateDoorbellRegister
 */

BOOLEAN __fastcall AcpiPccRingDoorbellCriticalSection(__int64 SynchronizeContext)
{
  AcpiPccUpdateCommandCompleteStatus(SynchronizeContext);
  AcpiPccUpdateDoorbellRegister(SynchronizeContext);
  return 1;
}
