/*
 * XREFs of PpProfileBeginHardwareProfileTransition
 * Callers:
 *     PipProcessStartPhase1
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     KeWaitForSingleObject
 */

NTSTATUS __fastcall PpProfileBeginHardwareProfileTransition(char a1)
{
  NTSTATUS result; // eax

  if ( !a1 )
  {
    return KeWaitForSingleObject(&PiProfileChangeSemaphore, Executive, 0, 0, 0LL);
  }
  return result;
}
