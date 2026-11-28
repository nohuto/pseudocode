/*
 * XREFs of EQoSStopUnifiedProvider @ 0x140257BAC
 * Callers:
 *     EQoSStopModules @ 0x14025741C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x140289B30 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopUnifiedProvider()
{
  NTSTATUS result; // eax

  result = NmrDeregisterProvider(qword_14022E300);
  if ( result == 259 )
    return NmrWaitForProviderDeregisterComplete(qword_14022E300);
  return result;
}
