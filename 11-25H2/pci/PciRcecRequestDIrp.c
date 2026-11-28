/*
 * XREFs of PciRcecRequestDIrp @ 0x14003080C
 * Callers:
 *     PciRcecSystemPowerCompletion @ 0x140030850 (PciRcecSystemPowerCompletion.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciRcecRequestDIrp(PDEVICE_OBJECT *Context, POWER_STATE PowerState)
{
  return PoRequestPowerIrp(
           Context[4],
           2u,
           PowerState,
           (PREQUEST_POWER_COMPLETE)PciRcecDevicePowerCompletion,
           Context,
           0LL);
}
