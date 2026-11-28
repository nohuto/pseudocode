/*
 * XREFs of HidpFdoPowerDownPoCompletion @ 0x18000B2B0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x18000AFBC (HidpFdoCompleteSIrp.c)
 *     HIDSM_AddHidsmEvent @ 0x18000C0A4 (HIDSM_AddHidsmEvent.c)
 */

void __fastcall HidpFdoPowerDownPoCompletion(
        PDEVICE_OBJECT DeviceObject,
        __int64 MinorFunction,
        __int64 PowerState,
        char *Context)
{
  KeQuerySystemTimePrecise(Context + 2232, MinorFunction, PowerState);
  HidpFdoCompleteSIrp(Context, 0LL);
  HIDSM_AddHidsmEvent(Context, 2006LL);
}
