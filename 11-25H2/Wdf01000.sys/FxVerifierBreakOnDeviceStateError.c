/*
 * XREFs of ?FxVerifierBreakOnDeviceStateError@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 * Callers:
 *     ?PowerPolSleeping@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 * Callees:
 *     ?MxDbgPrint@Mx@@SAXPEBDZZ
 */

void __fastcall FxVerifierBreakOnDeviceStateError(_FX_DRIVER_GLOBALS *FxDriverGlobals)
{
  __int64 v1; // rax
  char ext[4]; // [rsp+40h] [rbp+8h] BYREF

  strcpy(ext, "sys");
  Mx::MxDbgPrint(
    "WDF detected potentially invalid device state in %s.%s. Dump the driver log (!wdflogdump %s.%s) for more information.\n");
  if ( *(_BYTE *)(v1 + 327) )
  {
    *(_BYTE *)(v1 + 347) = 1;
    DbgBreakPoint();
  }
}
