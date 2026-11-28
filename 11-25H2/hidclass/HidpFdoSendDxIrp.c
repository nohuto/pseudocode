/*
 * XREFs of HidpFdoSendDxIrp @ 0x180017334
 * Callers:
 *     HIDSM_SendingDxWithWakeOnSx @ 0x180017310 (HIDSM_SendingDxWithWakeOnSx.c)
 *     HIDSM_SendDx @ 0x18001DDB0 (HIDSM_SendDx.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall HidpFdoSendDxIrp(POWER_STATE *Context)
{
  return PoRequestPowerIrp(
           **(PDEVICE_OBJECT **)(*(_QWORD *)&Context->SystemState + 64LL),
           2u,
           Context[466],
           (PREQUEST_POWER_COMPLETE)HidpFdoPowerDownPoCompletion,
           Context,
           0LL);
}
