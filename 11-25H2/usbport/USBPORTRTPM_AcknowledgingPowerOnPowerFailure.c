/*
 * XREFs of USBPORTRTPM_AcknowledgingPowerOnPowerFailure @ 0x180043BC0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTRTPM_AcknowledgePower @ 0x180042780 (USBPORTRTPM_AcknowledgePower.c)
 */

__int64 __fastcall USBPORTRTPM_AcknowledgingPowerOnPowerFailure(__int64 a1)
{
  USBPORTRTPM_AcknowledgePower(*(_QWORD *)(a1 + 968));
  return 2009LL;
}
