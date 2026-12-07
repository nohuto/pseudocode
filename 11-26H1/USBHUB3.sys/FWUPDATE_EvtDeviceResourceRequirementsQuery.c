/*
 * XREFs of FWUPDATE_EvtDeviceResourceRequirementsQuery
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HUBREG_SetWinUsbIdleDefaults
 */

__int64 __fastcall FWUPDATE_EvtDeviceResourceRequirementsQuery(__int64 a1)
{
  if ( *(_DWORD *)(*(_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                WdfDriverGlobals,
                                a1,
                                off_14006C1F8)
                 + 160LL) == 1 )
  {
    HUBREG_SetWinUsbIdleDefaults(a1);
  }
  return 0LL;
}
