/*
 * XREFs of EQoSStopUnifiedProvider
 * Callers:
 *     EQoSStartModules
 *     EQoSStopModules
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_14022E200);
  if ( result == STATUS_PENDING )
  {
    return NmrWaitForProviderDeregisterComplete(qword_14022E200);
  }
  return result;
}
