/*
 * XREFs of RootHub_Pdo_EvtDeviceEnableWakeAtBus @ 0x14000D8C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RootHub_Pdo_EvtDeviceEnableWakeAtBus(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // edx
  __int64 v3; // rcx

  v1 = 0;
  v3 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_14002B8E8)
                 + 16);
  if ( *(_BYTE *)(v3 + 1008) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v2,
        3,
        72,
        (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
        v3);
    }
    return (unsigned int)-1073741810;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      3,
      73,
      (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
      v3);
  }
  return v1;
}
