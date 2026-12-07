/*
 * XREFs of Controller_QueryControllerCapabilitiesFromACPI
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     Controller_ExecuteDSM
 *     WPP_RECORDER_SF_
 */

void __fastcall Controller_QueryControllerCapabilitiesFromACPI(__int64 a1)
{
  int v2; // eax

  if ( !*(_DWORD *)(a1 + 1204) )
  {
    if ( *(_BYTE *)(a1 + 1161) )
    {
      *(_DWORD *)(a1 + 1204) = 0;
    }
    else if ( (Controller_ExecuteDSM((__int64 *)a1, &GUID_USB_ACPI_DSM, 0, 3, 0LL, 0) & 1) != 0 )
    {
      v2 = Controller_ExecuteDSM((__int64 *)a1, &GUID_USB_ACPI_DSM, 0, 4, 0LL, 0);
      if ( v2 )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 128) + 64LL) = v2;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(a1 + 72),
            4u,
            4u,
            0x12Bu,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
        }
        *(_DWORD *)(a1 + 1204) = 1;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x126u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
    }
  }
}
