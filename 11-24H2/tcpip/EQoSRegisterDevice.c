/*
 * XREFs of EQoSRegisterDevice @ 0x1401344C0
 * Callers:
 *     EQoSInitializeDeviceIO @ 0x14028AFE0 (EQoSInitializeDeviceIO.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     EQoSDaclDeviceObject @ 0x140262A40 (EQoSDaclDeviceObject.c)
 */

__int64 __fastcall EQoSRegisterDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject)
{
  NTSTATUS v4; // ebx
  PDEVICE_OBJECT v5; // rcx
  __int64 v6; // rdx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\eQoS");
  v4 = IoCreateDevice(DriverObject, 0, &DestinationString, 0x12u, 0x100u, 0, DeviceObject);
  if ( v4 >= 0 )
  {
    EQoSDeviceObject = (__int64)*DeviceObject;
    v4 = EQoSDaclDeviceObject();
    if ( v4 >= 0 )
      return 0LL;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      v6 = 24LL;
      goto LABEL_11;
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      v6 = 23LL;
LABEL_11:
      WPP_SF_d(*((_QWORD *)v5 + 3), v6, &WPP_9519da40c9f63169dcf80ed6aac1aa07_Traceguids, (unsigned int)v4);
    }
  }
  if ( EQoSDeviceObject )
  {
    IoDeleteDevice(*DeviceObject);
    EQoSDeviceObject = 0LL;
  }
  *DeviceObject = 0LL;
  return (unsigned int)v4;
}
