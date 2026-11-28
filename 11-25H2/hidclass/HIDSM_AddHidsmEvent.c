/*
 * XREFs of HIDSM_AddHidsmEvent @ 0x18000C0A4
 * Callers:
 *     HidpFdoPowerCompletion @ 0x180002ED0 (HidpFdoPowerCompletion.c)
 *     HidpAsynchronousCallCompletion @ 0x180003760 (HidpAsynchronousCallCompletion.c)
 *     HidpFdoPowerDownPoCompletion @ 0x18000B2B0 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x18000B2F0 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpIdleNotificationRequestComplete @ 0x18000B4F0 (HidpIdleNotificationRequestComplete.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x18000B854 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x18000BCE4 (HidpFdoSendDxIrpsToAllPDOs.c)
 *     HidpFdoSendIdleIrp @ 0x180017DA4 (HidpFdoSendIdleIrp.c)
 *     HidpFdoPowerUpPoCompletion @ 0x180025AB0 (HidpFdoPowerUpPoCompletion.c)
 *     HidpFdoWaitWakeComplete @ 0x180025B00 (HidpFdoWaitWakeComplete.c)
 *     HidpFdoRemoveDevice @ 0x18003B844 (HidpFdoRemoveDevice.c)
 *     HidpFdoPnp @ 0x18003D678 (HidpFdoPnp.c)
 *     HidpFdoStartDevice @ 0x18003DB2C (HidpFdoStartDevice.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x18000C0C0 (HIDSM_AddEvent.c)
 */

__int64 __fastcall HIDSM_AddHidsmEvent(__int64 a1)
{
  return HIDSM_AddEvent((PVOID)(a1 + 704));
}
