/*
 * XREFs of _UcxControllerSetFailed @ 0x1400144D0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     UsbDevice_Disconnect @ 0x140010230 (UsbDevice_Disconnect.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

char __fastcall UcxControllerSetFailed(__int64 a1, __int64 a2)
{
  char v2; // di
  int v3; // edx
  __int64 v4; // rbx
  _UNKNOWN **v5; // rax

  v2 = a2;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_14002B870);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 1012), 1, 0) )
  {
    v5 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 4;
      LOBYTE(v5) = WPP_RECORDER_SF_q(
                     WPP_GLOBAL_Control->DeviceExtension,
                     v3,
                     1,
                     39,
                     (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
                     v2);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 4;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v3,
        1,
        40,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        v2);
    }
    UsbDevice_Disconnect(*(_QWORD *)(*(_QWORD *)(v4 + 344) + 8LL), 0);
    LOBYTE(v5) = StateMachineEngine_EventAdd((_QWORD *)(v4 + 504), 0xEBE40090);
  }
  return (char)v5;
}
