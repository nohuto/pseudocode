/*
 * XREFs of DxgkMiracastStopMiracastSession
 * Callers:
 *     DxgkNetDispStopMiracastDisplayDevice
 * Callees:
 *     DpiMiracastGetDeviceContextFromName
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastStopMiracastSessionSync
 */

__int64 __fastcall DxgkMiracastStopMiracastSession(const WCHAR *a1, _KEVENT *a2)
{
  int *DeviceContextFromName; // rax
  int *v4; // rdi
  unsigned int v6; // ebx

  DeviceContextFromName = (int *)DpiMiracastGetDeviceContextFromName(a1);
  v4 = DeviceContextFromName;
  if ( DeviceContextFromName )
  {
    v6 = DpiMiracastStopMiracastSessionSync(DeviceContextFromName, 0, 0LL, a2, 0x80u, 0);
    DpiMiracastReleaseMiracastDeviceContext(v4, (unsigned int)v4);
    return v6;
  }
  else
  {
    WdLogSingleEntry1(2LL, -2147483642LL);
    WdLogGlobalForLineNumber = 6923;
    if ( a2 )
    {
      ObfDereferenceObject(a2);
    }
    return 2147483654LL;
  }
}
