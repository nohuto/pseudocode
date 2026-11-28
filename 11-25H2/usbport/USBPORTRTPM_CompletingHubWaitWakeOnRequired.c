/*
 * XREFs of USBPORTRTPM_CompletingHubWaitWakeOnRequired @ 0x180043C60
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTRTPM_CompleteHubWWIrp @ 0x180042800 (USBPORTRTPM_CompleteHubWWIrp.c)
 */

__int64 __fastcall USBPORTRTPM_CompletingHubWaitWakeOnRequired(__int64 a1)
{
  USBPORTRTPM_CompleteHubWWIrp(*(_QWORD *)(a1 + 968));
  return 2009LL;
}
