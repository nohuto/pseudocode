/*
 * XREFs of HUBDSM_WaitingForD0EntryOnHwWake
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HUBPDO_CompleteWaitWake
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall HUBDSM_WaitingForD0EntryOnHwWake(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rbx
  _DEVICE_OBJECT *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax

  v1 = *(_QWORD *)(a1 + 960);
  HUBPDO_CompleteWaitWake(v1);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
         WdfDriverGlobals,
         *(_QWORD *)(v1 + 16));
  v3 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                           WdfDriverGlobals,
                           v2);
  PoSetSystemWakeDevice(v3);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(WdfDriverGlobals, v2);
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           WdfDriverGlobals->Driver,
           off_14006C270);
    WPP_RECORDER_SF_q(*(PVOID *)(v5 + 64), 4u, 2u, 0x96u, &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids, v4);
  }
  return 1000LL;
}
