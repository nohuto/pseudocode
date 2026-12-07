/*
 * XREFs of PipDmgConsoleUnlockCallback
 * Callers:
 *     <none>
 * Callees:
 *     PipDmgFlushQueueAndRestartDevices
 */

PVOID *PipDmgConsoleUnlockCallback()
{
  PVOID *result; // rax

  if ( PipDmaGuardPolicy != 1 )
  {
    if ( PipDmaGuardPolicy == 2 )
    {
      return PipDmgFlushQueueAndRestartDevices();
    }
    else if ( PipDmaGuardPolicy != 3 )
    {
      __fastfail(5u);
    }
  }
  return result;
}
