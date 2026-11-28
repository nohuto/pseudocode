/*
 * XREFs of TlStartup @ 0x140289A28
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 */

__int64 TlStartup()
{
  _DEVICE_OBJECT *v0; // rbx
  int v1; // ebx

  v0 = (_DEVICE_OBJECT *)TcpipDeviceObject;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_3ddda77b766d31ecabbe551a3873f949_Traceguids);
  }
  KeInitializeEvent(&TcpngpAllowUnloadEvent, NotificationEvent, 0);
  TcpngDeviceObject = v0;
  v1 = RtlInvokeStartRoutines(&TcpngStartStopRoutines, 4LL, &TcpngStartedModules);
  if ( v1 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_3ddda77b766d31ecabbe551a3873f949_Traceguids, v1);
    }
  }
  else
  {
    _InterlockedIncrement(&TcpngpReferenceCount);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_3ddda77b766d31ecabbe551a3873f949_Traceguids);
    }
  }
  return (unsigned int)v1;
}
