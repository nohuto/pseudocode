/*
 * XREFs of IoInitializeIrp
 * Callers:
 *     IopAllocateBackpocketIrp
 *     IopAllocateReserveIrp
 *     SmStorePhysicalRequestIssue
 *     ViIrpAllocateLockedPacket
 *     WmipSendWmiIrpToTraceDeviceList
 * Callees:
 *     IovInitializeIrp
 *     memset_0
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall IoInitializeIrp(PIRP Irp, USHORT PacketSize, CCHAR StackSize)
{
  __int64 v4; // rdi
  size_t v5; // rsi
  const void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = StackSize;
  v5 = PacketSize;
  if ( (MmVerifierData & 0x10) != 0 )
  {
    IovInitializeIrp((unsigned __int64)Irp, PacketSize, StackSize, retaddr);
  }
  memset_0(Irp, 0, v5);
  Irp->Size = v5;
  Irp->CurrentLocation = v4 + 1;
  Irp->Type = 6;
  Irp->StackCount = v4;
  Irp->ApcEnvironment = KeGetCurrentThread()->ApcStateIndex;
  Irp->ThreadListEntry.Blink = &Irp->ThreadListEntry;
  Irp->ThreadListEntry.Flink = &Irp->ThreadListEntry;
  Irp->Tail.Overlay.CurrentStackLocation = (struct _IO_STACK_LOCATION *)((char *)&Irp[1] + 64 * v4 + 8 * v4);
}
