/*
 * XREFs of KiGetPendingTick
 * Callers:
 *     KeResumeClockTimerFromIdle
 * Callees:
 *     <none>
 */

char KiGetPendingTick()
{
  struct _KPRCB *CurrentPrcb; // rax

  if ( KiClockTimerPerCpu )
  {
    CurrentPrcb = KeGetCurrentPrcb();
  }
  else
  {
    CurrentPrcb = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + (unsigned int)KiClockTimerOwner);
  }
  return CurrentPrcb->PendingTickFlags & 1;
}
