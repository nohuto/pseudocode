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

  result = NmrDeregisterProvider(qword_14022E300);
  if ( result == STATUS_PENDING )
  {
    return NmrWaitForProviderDeregisterComplete(qword_14022E300);
  }
  return result;
}
