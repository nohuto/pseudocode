/*
 * XREFs of PipDmgReevaluateQueue
 * Callers:
 *     PiDmaGuardProcessPostRemove
 *     PipDmgEnforceEnumerationPolicy
 *     PipDmgInitPhaseTwo
 * Callees:
 *     PiCslIsConsoleLocked
 *     PipDmgFlushQueueAndRestartDevices
 */

void PipDmgReevaluateQueue()
{
  if ( PipDmaGuardPolicy == 1 )
  {
LABEL_6:
    PipDmgFlushQueueAndRestartDevices();
    return;
  }
  if ( PipDmaGuardPolicy == 2 )
  {
    if ( PiCslIsConsoleLocked() )
    {
      return;
    }
    goto LABEL_6;
  }
  if ( PipDmaGuardPolicy != 3 )
  {
    __fastfail(5u);
  }
}
