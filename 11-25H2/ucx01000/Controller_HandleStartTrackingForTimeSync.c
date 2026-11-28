/*
 * XREFs of Controller_HandleStartTrackingForTimeSync @ 0x14001C694
 * Callers:
 *     _UcxIoDeviceControl @ 0x14000FF20 (_UcxIoDeviceControl.c)
 *     Controller_EvtDefaultIoDeviceControl @ 0x1400127B0 (Controller_EvtDefaultIoDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Controller_HandleStartTrackingForTimeSync(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD); // rax

  v2 = *(__int64 (__fastcall **)(_QWORD))(a1 + 272);
  if ( v2 )
    return v2(*(_QWORD *)(a1 + 40));
  else
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             3221225659LL);
}
