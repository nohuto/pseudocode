/*
 * XREFs of imp_VfWdfGetTriageInfo
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void *__fastcall imp_VfWdfGetTriageInfo(_WDF_DRIVER_GLOBALS *DriverGlobals)
{
  return WdfVersion.Functions.pfnWdfGetTriageInfo(DriverGlobals);
}
