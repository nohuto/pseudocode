/*
 * XREFs of PciAddCommandToAction @ 0x140011728
 * Callers:
 *     PciEnableDisableHotPlugInterrupts @ 0x1400114B0 (PciEnableDisableHotPlugInterrupts.c)
 *     PciProcessStateAgnosticEvent @ 0x14001254C (PciProcessStateAgnosticEvent.c)
 *     PciProcessEventInDisabledState @ 0x140012780 (PciProcessEventInDisabledState.c)
 *     PciProcessEventInLinkActiveTimerQueuedState @ 0x14001C128 (PciProcessEventInLinkActiveTimerQueuedState.c)
 *     PciProcessEventInFullyFunctionalState @ 0x14001C990 (PciProcessEventInFullyFunctionalState.c)
 *     PciProcessEventInSettleTimerQueuedState @ 0x14001CBB0 (PciProcessEventInSettleTimerQueuedState.c)
 *     PciProcessEventInPowerOffTimerQueuedState @ 0x140021060 (PciProcessEventInPowerOffTimerQueuedState.c)
 *     PciDeviceEjectCallback @ 0x14002AEA0 (PciDeviceEjectCallback.c)
 *     PciProcessEventInWaitingWhileDisabledState @ 0x14002B0CC (PciProcessEventInWaitingWhileDisabledState.c)
 *     PciProcessEventInWaitingWhileEnabledState @ 0x14002B1E0 (PciProcessEventInWaitingWhileEnabledState.c)
 *     PciStartHotPlugController @ 0x14002B384 (PciStartHotPlugController.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciAddCommandToAction(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r10

  for ( result = 0LL; (unsigned int)result < 6; result = (unsigned int)(result + 1) )
  {
    v4 = 3 * result;
    if ( !*(_DWORD *)(a1 + 24 * result + 64) )
    {
      result *= 3LL;
      *(_DWORD *)(a1 + 8 * v4 + 64) = a2;
      *(_QWORD *)(a1 + 8 * result + 72) = a3;
      return result;
    }
  }
  return result;
}
