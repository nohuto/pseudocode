/*
 * XREFs of UsbDevice_GetLastTransferTimestamp @ 0x1400140D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UsbDevice_GetLastTransferTimestamp(__int64 a1, __int64 a2)
{
  return *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       a2,
                       off_14002B8C0)
                   + 424);
}
