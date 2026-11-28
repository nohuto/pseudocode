/*
 * XREFs of USBPORTRTPM_ReInitializingControllerOnWake @ 0x180043D70
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTRTPM_EnableInterrupts @ 0x1800428A0 (USBPORTRTPM_EnableInterrupts.c)
 */

__int64 __fastcall USBPORTRTPM_ReInitializingControllerOnWake(__int64 a1)
{
  return USBPORTRTPM_EnableInterrupts(*(_QWORD *)(a1 + 968));
}
