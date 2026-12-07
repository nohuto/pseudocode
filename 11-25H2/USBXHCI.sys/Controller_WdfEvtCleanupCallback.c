/*
 * XREFs of Controller_WdfEvtCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_DeallocateIrqlTrackingArray
 *     Controller_DestroySecureObject
 *     Controller_RemoveControllerFromGlobalControllerList
 *     Etw_ControllerDelete
 */

void __fastcall Controller_WdfEvtCleanupCallback(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rcx

  v1 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_140071310);
  Controller_DestroySecureObject((__int64)v1);
  Controller_RemoveControllerFromGlobalControllerList(v1);
  Etw_ControllerDelete(v2, (__int64)v1);
  Controller_DeallocateIrqlTrackingArray((__int64)v1);
}
