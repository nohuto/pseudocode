/*
 * XREFs of TlStartup
 * Callers:
 *     DriverEntry
 * Callees:
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 TlStartup()
{
  _DEVICE_OBJECT *v0; // rbx
  int v1; // ebx

  v0 = (_DEVICE_OBJECT *)TcpipDeviceObject;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_3ddda77b766d31ecabbe551a3873f949_Traceguids);
  }
  KeInitializeEvent(&TcpngpAllowUnloadEvent, NotificationEvent, 0);
  TcpngDeviceObject = v0;
  v1 = RtlInvokeStartRoutines((__int64)&TcpngStartStopRoutines, 4LL, (__int64)&TcpngStartedModules);
  if ( v1 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_3ddda77b766d31ecabbe551a3873f949_Traceguids, v1);
    }
  }
  else
  {
    _InterlockedIncrement(&TcpngpReferenceCount);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_3ddda77b766d31ecabbe551a3873f949_Traceguids);
    }
  }
  return (unsigned int)v1;
}
