/*
 * XREFs of UsbDevice_IsDeviceDisconnected @ 0x140014090
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

char __fastcall UsbDevice_IsDeviceDisconnected(__int64 a1)
{
  return *(_BYTE *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                      WdfDriverGlobals,
                      a1,
                      off_14002B8C0)
                  + 412);
}
