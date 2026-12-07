/*
 * XREFs of QueuePropertyRequest
 * Callers:
 *     PropertyGetSetChannelConfiguration
 *     PropertyGetSetMuxSource
 *     PropertySetBoolean
 *     PropertySetDbLevel
 *     PropertySetFeatureValue
 *     PropertySetMixerLevels
 *     PropertySetTopologyNodeEnable
 * Callees:
 *     <none>
 */

__int64 __fastcall QueuePropertyRequest(PIRP Irp, _LIST_ENTRY *a2, _LIST_ENTRY *a3, _LIST_ENTRY *a4)
{
  PKSFILTER FilterFromIrp; // rax
  PKSDEVICE Device; // rax
  char *Context; // rdi
  _LIST_ENTRY *Pool2; // rax

  FilterFromIrp = KsGetFilterFromIrp(Irp);
  if ( !FilterFromIrp )
  {
    return 3221225473LL;
  }
  Device = KsGetDevice(FilterFromIrp);
  if ( !Device )
  {
    return 3221225473LL;
  }
  Context = (char *)Device->Context;
  if ( !Context )
  {
    return 3221225473LL;
  }
  Pool2 = (_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'AbxE');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2->Flink = a4;
  Pool2->Blink = a2;
  Pool2[1].Flink = a3;
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  Irp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = Pool2;
  Irp->IoStatus.Information = 0LL;
  Irp->IoStatus.Status = STATUS_UNSUCCESSFUL;
  IoCsqInsertIrp((PIO_CSQ)(Context + 584), Irp, 0LL);
  return 259LL;
}
