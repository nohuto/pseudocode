/*
 * XREFs of RIMPopulateExtendedPointerDeviceProperties
 * Callers:
 *     RIMCreatePointerDeviceInfo
 * Callees:
 *     ?PopulatePTPProperties@@YAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAX1@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMRegOpenDeviceInstanceKey
 *     RIMRegOpenLocalMachineKey
 */

void __fastcall RIMPopulateExtendedPointerDeviceProperties(__int64 a1, __int64 a2, __int64 a3)
{
  HANDLE v5; // rsi
  HANDLE v6; // rbx

  if ( (*(_DWORD *)(a1 + 168) & 0x2000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 375);
  }
  if ( *(_DWORD *)(a2 + 24) == 7 )
  {
    v5 = RIMRegOpenDeviceInstanceKey((UNICODE_STRING *)a1, a2, a3);
    v6 = RIMRegOpenLocalMachineKey(L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad");
    PopulatePTPProperties((struct tagHID_POINTER_DEVICE_INFO *)a2, v5, v6);
    if ( v5 )
    {
      ZwClose(v5);
    }
    if ( v6 )
    {
      ZwClose(v6);
    }
  }
}
