/*
 * XREFs of FWUPDATE_ReenumerateFirmwareUpdateDevice
 * Callers:
 *     HUBHSM_WaitingForPortsToAcquireReferenceOnResumeWithReset
 *     HUBHSM_WaitingForPortsToAcquireReferenceOnStart
 *     HUBPARENT_QueryParentIfDeviceWasReset
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

void __fastcall FWUPDATE_ReenumerateFirmwareUpdateDevice(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // eax
  char v4[4]; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 2672);
  if ( v1 )
  {
    if ( *(_BYTE *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                      WdfDriverGlobals,
                      v1,
                      off_14006D170)
                  + 24) == 1 )
    {
      v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1752))(
             WdfDriverGlobals,
             *(_QWORD *)(a1 + 2672));
      if ( v3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v4 = v3;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 2536),
          2u,
          3u,
          0x2Bu,
          &WPP_07c66d653d4d3f7a1d0ddd69f9a5c239_Traceguids,
          *(_DWORD *)v4);
      }
    }
  }
}
