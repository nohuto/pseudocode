/*
 * XREFs of Controller_FreeDumpData @ 0x14001C378
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E2E0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140015A8C (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Controller_FreeDumpData(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall *v3)(_QWORD); // rax
  unsigned int v4; // ebx

  v3 = *(void (__fastcall **)(_QWORD))(a1 + 112);
  v4 = 0;
  if ( v3 )
  {
    v3(*(_QWORD *)(a1 + 40));
  }
  else
  {
    v4 = -1073741637;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        4,
        1,
        87,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a3,
           v4);
}
