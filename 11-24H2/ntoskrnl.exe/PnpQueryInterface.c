/*
 * XREFs of PnpQueryInterface
 * Callers:
 *     IopQueryBusResourceUpdateInterface
 *     IopQueryInterfaceRecurseUp
 *     IoQueryInterface
 *     PiGetDmaAdapterFromBusInterface
 *     PiIommuGetInterface
 *     PiProcessDriversLoadedOnSecureDevice
 *     PipUnprotectDevice
 *     PnpGetDeviceLocationStrings
 *     PnpQueryExtendedAddress
 *     PnprIdentifyUnits
 *     PnprQueryReplaceFeatures
 * Callees:
 *     IofCallDriver
 *     IoGetAttachedDeviceReferenceWithTag
 *     IopBuildAsynchronousFsdRequest
 *     IopQueueThreadIrp
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall PnpQueryInterface(
        _QWORD *Object,
        ULONG_PTR a2,
        USHORT a3,
        USHORT a4,
        struct _NAMED_PIPE_CREATE_PARAMETERS *a5,
        USHORT *a6)
{
  struct _DEVICE_OBJECT *AttachedDeviceReferenceWithTag; // rsi
  IRP *v11; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int v13; // ebx
  __int128 v15; // [rsp+40h] [rbp-48h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+0h]

  memset(&Event, 0, sizeof(Event));
  v15 = 0LL;
  if ( a4 < 0x20u )
  {
    return 3221225485LL;
  }
  memset_0(a6, 0, a4);
  *a6 = a4;
  a6[1] = a3;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  AttachedDeviceReferenceWithTag = (struct _DEVICE_OBJECT *)IoGetAttachedDeviceReferenceWithTag(Object, 'IpnP');
  v11 = (IRP *)IopBuildAsynchronousFsdRequest(
                 0x1Bu,
                 (__int64)AttachedDeviceReferenceWithTag,
                 0LL,
                 0,
                 0LL,
                 (__int64)&v15,
                 retaddr);
  if ( v11 )
  {
    v11->UserEvent = &Event;
    IopQueueThreadIrp((__int64)v11);
    CurrentStackLocation = v11->Tail.Overlay.CurrentStackLocation;
    v11->RequestorMode = 0;
    v11->IoStatus.Status = STATUS_NOT_SUPPORTED;
    CurrentStackLocation[-1].MinorFunction = 8;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = a2;
    CurrentStackLocation[-1].Parameters.QueryInterface.Size = a4;
    CurrentStackLocation[-1].Parameters.QueryInterface.Version = a3;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (LONGLONG)a6;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = a5;
    v13 = IofCallDriver(AttachedDeviceReferenceWithTag, v11);
    if ( v13 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v13 = v15;
    }
  }
  else
  {
    v13 = -1073741670;
  }
  ObfDereferenceObjectWithTag(AttachedDeviceReferenceWithTag, 'IpnP');
  return v13;
}
