/*
 * XREFs of RegFreeInfo
 * Callers:
 *     RegRetrieveValueInfo
 *     TelemetryData_pInitWerContext
 * Callees:
 *     <none>
 */

void __fastcall RegFreeInfo(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'taDT');
  }
}
