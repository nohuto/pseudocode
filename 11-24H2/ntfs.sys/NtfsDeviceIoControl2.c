/*
 * XREFs of NtfsDeviceIoControl2
 * Callers:
 *     NtfsCallQueryTieringRegionIoctl
 *     NtfsGetOriginalVolumeStableGuid
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsSendBypassIoctl
 *     NtfsZeroDaxRangeInternal
 * Callees:
 *     NtfsBuildBufferedDeviceControlIrp
 *     NtfsCallStorageDriver
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsDeviceIoControl2(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        ULONG a4,
        _IRP *a5,
        unsigned int a6,
        PLARGE_INTEGER a7,
        char a8)
{
  int v12; // eax
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  PIRP v15; // rdi
  PIRP v16; // r8
  int v17; // eax
  unsigned int v19; // [rsp+40h] [rbp-40h] BYREF
  PIRP Irp; // [rsp+48h] [rbp-38h] BYREF
  __int128 v21; // [rsp+50h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF

  Irp = 0LL;
  v19 = 0;
  memset(&Event, 0, sizeof(Event));
  v21 = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v12 = NtfsBuildBufferedDeviceControlIrp(a2, a4, a5, a6, (unsigned int)a7, a8, &Irp);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v15 = Irp;
    v16 = Irp;
    Irp->UserIosb = (PIO_STATUS_BLOCK)&v21;
    v16->UserEvent = &Event;
    v17 = NtfsCallStorageDriver(a1, a2, v16, a3, 0LL, 0LL, (NTSTATUS *)&v19);
    v13 = v17;
    if ( v17 >= 0 )
    {
      v13 = v19;
      if ( v19 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v13 = v21;
      }
      if ( NtfsStatusDebugFlags
        && v13 != 294
        && v13
        && v13 - 298 > 1
        && v13 < 0xFFFFFFED
        && v13 != -1073741608
        && v13 != -1073741802
        && v13 != -1073741807
        && v13 + 2147483643 > 1
        && v13 != 259 )
      {
        v14 = 1184836;
        goto LABEL_30;
      }
    }
    else
    {
      v15->IoStatus.Status = v17;
      IofCompleteRequest(v15, 1);
      if ( NtfsStatusDebugFlags
        && v13 < 0xFFFFFFED
        && v13 != -1073741802
        && v13 != -1073741807
        && v13 + 2147483643 > 1
        && v13 != -1073741608 )
      {
        v14 = 1184818;
        goto LABEL_30;
      }
    }
  }
  else if ( NtfsStatusDebugFlags
         && (unsigned int)v12 < 0xFFFFFFED
         && v12 != -1073741802
         && v12 != -1073741807
         && (unsigned int)(v12 + 2147483643) > 1
         && v12 != -1073741608 )
  {
    v14 = 1184800;
LABEL_30:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
  }
  return v13;
}
