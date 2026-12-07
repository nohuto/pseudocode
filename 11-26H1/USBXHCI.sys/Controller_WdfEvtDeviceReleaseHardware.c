/*
 * XREFs of Controller_WdfEvtDeviceReleaseHardware
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Command_ReleaseHardware
 *     Controller_IsSecureDevice
 *     Interrupter_ReleaseHardware
 *     Register_UnmapSecureMmio
 *     RootHub_ReleaseHardware
 *     WPP_RECORDER_SF_q
 *     XilDeviceSlot_ReleaseHardware
 */

__int64 __fastcall Controller_WdfEvtDeviceReleaseHardware(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rbx

  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1400702C0)
                 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(*(PVOID *)(v2 + 72), 4u, 4u, 0x35u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, a1);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 768));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 1400));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 1128));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 1280));
  if ( *(_QWORD *)(v2 + 1416) )
  {
    SleepstudyHelper_UnregisterComponent();
    *(_QWORD *)(v2 + 1416) = 0LL;
  }
  RootHub_ReleaseHardware(*(_QWORD *)(v2 + 152), v3, v4);
  Command_ReleaseHardware(*(_QWORD *)(v2 + 144));
  XilDeviceSlot_ReleaseHardware(*(_QWORD *)(v2 + 136));
  Interrupter_ReleaseHardware(*(_QWORD *)(v2 + 128));
  v5 = *(_QWORD *)(v2 + 88);
  if ( *(_QWORD *)(v5 + 24) )
  {
    if ( Controller_IsSecureDevice(*(_QWORD *)(v5 + 8)) )
    {
      Register_UnmapSecureMmio(v5);
    }
    MmUnmapIoSpace(*(PVOID *)(v5 + 24), *(unsigned int *)(v5 + 20));
    *(_BYTE *)(v5 + 16) = 0;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)(v5 + 32) = 0LL;
    *(_QWORD *)(v5 + 40) = 0LL;
    *(_QWORD *)(v5 + 48) = 0LL;
    *(_QWORD *)(v5 + 56) = 0LL;
    *(_QWORD *)(v5 + 64) = 0LL;
    *(_QWORD *)(v5 + 72) = 0LL;
  }
  if ( !*(_BYTE *)(v2 + 16) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1664))(
      WdfDriverGlobals,
      *(_QWORD *)(v2 + 8));
  }
  return 0LL;
}
