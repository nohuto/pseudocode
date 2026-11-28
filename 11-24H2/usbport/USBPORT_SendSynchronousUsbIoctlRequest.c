/*
 * XREFs of USBPORT_SendSynchronousUsbIoctlRequest @ 0x18001DB4C
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x180020F10 (USBPORTBUSIF_ResumeRootHub.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_RefRootHubPdo @ 0x18001DCC8 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x18001DDD4 (USBPORT_DerefRootHubPdo.c)
 */

__int64 __fastcall USBPORT_SendSynchronousUsbIoctlRequest(__int64 a1)
{
  int *v2; // rcx
  _DEVICE_OBJECT *v3; // rax
  _DEVICE_OBJECT *v4; // rsi
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  _IRP *v6; // rax
  NTSTATUS v7; // eax
  unsigned int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  v2 = *(int **)(a1 + 64);
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  v3 = (_DEVICE_OBJECT *)USBPORT_RefRootHubPdo(a1, 7LL);
  v4 = v3;
  if ( v3 )
  {
    AttachedDeviceReference = IoGetAttachedDeviceReference(v3);
    if ( AttachedDeviceReference )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v6 = IoBuildDeviceIoControlRequest(0x220FA3u, AttachedDeviceReference, 0LL, 0, 0LL, 0, 1u, &Event, &IoStatusBlock);
      if ( v6 )
      {
        v7 = IofCallDriver(AttachedDeviceReference, v6);
        Status = v7;
        if ( v7 == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          Status = IoStatusBlock.Status;
        }
        else
        {
          IoStatusBlock.Status = v7;
        }
        ObfDereferenceObject(AttachedDeviceReference);
      }
      else
      {
        ObfDereferenceObject(AttachedDeviceReference);
        Status = -1073741670;
      }
    }
    else
    {
      Status = -1073741810;
    }
    USBPORT_DerefRootHubPdo(a1, v4, 7LL);
  }
  else
  {
    return (unsigned int)-1073741810;
  }
  return Status;
}
