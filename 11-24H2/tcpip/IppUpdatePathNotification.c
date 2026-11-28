/*
 * XREFs of IppUpdatePathNotification @ 0x14011D340
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x140007050 (Ipv4pFragmentPacketHelper.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1400219A0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv4pUpdatePathMtu @ 0x1400607F8 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x140197A10 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv6pUpdatePathMtu @ 0x140197AC8 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     _IppReferencePath @ 0x14001EEB4 (_IppReferencePath.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14011D440 (IppUpdatePathNotificationAtPassiveLevel.c)
 */

void __fastcall IppUpdatePathNotification(__int64 a1, __int64 a2)
{
  PIO_WORKITEM *Pool2; // rbx
  __int64 v5; // r8
  PIO_WORKITEM WorkItem; // rax
  __int64 v7; // r8
  PIO_WORKITEM v8; // r10

  if ( KeGetCurrentIrql() )
  {
    Pool2 = (PIO_WORKITEM *)ExAllocatePool2(64LL, 16LL, 1735290953LL);
    if ( Pool2 )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      if ( WorkItem )
      {
        *Pool2 = WorkItem;
        IppReferencePath(a2);
        Pool2[1] = (PIO_WORKITEM)a2;
        IoQueueWorkItem(v8, (PIO_WORKITEM_ROUTINE)IppUpdatePathNotificationWorker, DelayedWorkQueue, Pool2);
      }
      else
      {
        if ( byte_1402339C3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v7,
            L"update path notification workitem (IPNG)");
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else if ( byte_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v5,
        L"update path notification context (IPNG)");
    }
  }
  else
  {
    IppUpdatePathNotificationAtPassiveLevel(a1, a2);
  }
}
