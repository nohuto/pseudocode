/*
 * XREFs of WmiFunctionControl
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WmiFunctionControl(PDEVICE_OBJECT DeviceObject, PIRP Irp, int a3, int a4, char a5)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  NTSTATUS v7; // r8d
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rcx

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart >= 0x30 )
  {
    if ( a4 )
    {
      v7 = STATUS_INVALID_DEVICE_REQUEST;
    }
    else if ( a3 )
    {
      v7 = STATUS_WMI_GUID_NOT_FOUND;
    }
    else if ( a5 )
    {
      Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
      v7 = 0;
      _InterlockedExchange(&ExBusWmiLogEnable, 1);
      ExBusWmiLoggerHandle = *(_QWORD *)&Parameters->CompletionMode;
      ExBusWmiLogLevel = BYTE2(ExBusWmiLoggerHandle);
      ExBusWmiLogFlags = HIDWORD(ExBusWmiLoggerHandle);
      if ( !BYTE2(ExBusWmiLoggerHandle) )
      {
        ExBusWmiLogLevel = 5;
      }
      if ( !HIDWORD(ExBusWmiLoggerHandle) )
      {
        ExBusWmiLogFlags = 3;
      }
    }
    else
    {
      _InterlockedExchange(&ExBusWmiLogEnable, 0);
      ExBusWmiLoggerHandle = 0LL;
      v7 = 0;
      ExBusWmiLogLevel = 0;
      ExBusWmiLogFlags = 0;
    }
  }
  else
  {
    v7 = STATUS_BUFFER_TOO_SMALL;
  }
  return WmiCompleteRequest(DeviceObject, Irp, v7, 0, 0);
}
