/*
 * XREFs of KiSetPendingTick
 * Callers:
 *     KeInitializeClock
 *     KeInitializeClockOtherProcessors
 *     KePrepareClockTimerForPlatformIdle
 *     KeResumeClockTimerFromIdle
 *     KiRestoreClockTickRate
 *     KiSetClockTickRate
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall KiSetPendingTick(char a1)
{
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int8 result; // al
  __int64 v3; // rdx

  if ( KiClockTimerPerCpu )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    result = CurrentPrcb->PendingTickFlags;
    CurrentPrcb->PendingTickFlags = result ^ (a1 ^ result) & 1;
  }
  else
  {
    v3 = *((_QWORD *)&KiProcessorBlock + (unsigned int)KiClockTimerOwner);
    result = *(_BYTE *)(v3 + 34);
    *(_BYTE *)(v3 + 34) = result ^ (a1 ^ result) & 1;
  }
  return result;
}
