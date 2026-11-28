/*
 * XREFs of USBPORT_QueryWmiDataBlock @ 0x1800252D0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_GetControllerPerformanceInfo @ 0x180025354 (USBPORT_GetControllerPerformanceInfo.c)
 *     USBPORT_GetControllerNodeInfo @ 0x18002E308 (USBPORT_GetControllerNodeInfo.c)
 */

NTSTATUS __fastcall USBPORT_QueryWmiDataBlock(
        PDEVICE_OBJECT DeviceObject,
        PIRP Irp,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        unsigned int a7,
        __int64 a8)
{
  int v10; // r8d
  NTSTATUS ControllerPerformanceInfo; // eax
  ULONG BufferUsed; // [rsp+50h] [rbp+18h] BYREF

  BufferUsed = 0;
  v10 = a3 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
      ControllerPerformanceInfo = USBPORT_GetControllerPerformanceInfo(DeviceObject, a8, a7, &BufferUsed);
    else
      ControllerPerformanceInfo = -1073741163;
  }
  else
  {
    ControllerPerformanceInfo = USBPORT_GetControllerNodeInfo(DeviceObject, a8, a7, &BufferUsed);
  }
  return WmiCompleteRequest(DeviceObject, Irp, ControllerPerformanceInfo, BufferUsed, 0);
}
