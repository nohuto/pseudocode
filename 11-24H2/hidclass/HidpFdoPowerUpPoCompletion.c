/*
 * XREFs of HidpFdoPowerUpPoCompletion @ 0x180025AB0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x18000AFBC (HidpFdoCompleteSIrp.c)
 *     HIDSM_AddHidsmEvent @ 0x18000C0A4 (HIDSM_AddHidsmEvent.c)
 */

void __fastcall HidpFdoPowerUpPoCompletion(
        PDEVICE_OBJECT DeviceObject,
        __int64 MinorFunction,
        __int64 PowerState,
        _QWORD *Context)
{
  KeQuerySystemTimePrecise(Context + 280, MinorFunction, PowerState);
  if ( *(_BYTE *)(Context[1] + 297LL) == 1 )
    HidpFdoCompleteSIrp(Context, 0LL);
  HIDSM_AddHidsmEvent((__int64)Context);
}
