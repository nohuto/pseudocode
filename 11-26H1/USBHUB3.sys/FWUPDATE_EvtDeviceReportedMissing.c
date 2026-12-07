/*
 * XREFs of FWUPDATE_EvtDeviceReportedMissing
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FWUPDATE_CreateFirmwareUpdateDevice
 *     WPP_RECORDER_SF_d
 */

int __fastcall FWUPDATE_EvtDeviceReportedMissing(__int64 a1)
{
  _BYTE *v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rcx
  char v6[4]; // [rsp+28h] [rbp-10h]

  v2 = (_BYTE *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  a1,
                  off_14006C1F8);
  v3 = *(_QWORD *)v2;
  if ( *(_QWORD *)(*(_QWORD *)v2 + 2672LL) == a1 && v2[24] == 1 )
  {
    v4 = *(_QWORD *)v2;
    *(_QWORD *)(v3 + 2672) = 0LL;
    LODWORD(v2) = FWUPDATE_CreateFirmwareUpdateDevice(v4);
    if ( (int)v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v6 = (_DWORD)v2;
      LODWORD(v2) = WPP_RECORDER_SF_d(
                      *(PVOID *)(v3 + 2536),
                      2u,
                      2u,
                      0xAu,
                      &WPP_2fd11ae104fa34a9334eddada324a17a_Traceguids,
                      *(_DWORD *)v6);
    }
  }
  return (int)v2;
}
