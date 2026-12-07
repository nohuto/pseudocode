/*
 * XREFs of Controller_GetDeviceEnumerator
 * Callers:
 *     Controller_Create
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Controller_GetDeviceEnumerator(__int64 a1, void *a2)
{
  unsigned int v3; // ebx
  _DEVICE_OBJECT *v4; // rax
  NTSTATUS DeviceProperty; // eax
  __int64 v7; // [rsp+28h] [rbp-40h]
  char v8[4]; // [rsp+28h] [rbp-40h]
  ULONG ResultLength; // [rsp+30h] [rbp-38h] BYREF
  wchar_t PropertyBuffer[8]; // [rsp+38h] [rbp-30h] BYREF

  ResultLength = 0;
  v3 = 0;
  v4 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 264))(
                           WdfDriverGlobals,
                           a1);
  DeviceProperty = IoGetDeviceProperty(v4, DevicePropertyEnumeratorName, 0x10u, PropertyBuffer, &ResultLength);
  if ( DeviceProperty >= 0 )
  {
    if ( _wcsicmp(PropertyBuffer, L"ACPI") )
    {
      if ( !_wcsicmp(PropertyBuffer, L"URS") )
      {
        v3 = 2;
      }
    }
    else
    {
      v3 = 1;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    *(_DWORD *)v8 = DeviceProperty;
    WPP_RECORDER_SF_d(a2, 2u, 4u, 0x69u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, *(_DWORD *)v8);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v7) = v3;
    WPP_RECORDER_SF_D(a2, 4u, 4u, 0x6Au, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, v7);
  }
  return v3;
}
