/*
 * XREFs of InetFreePortTrackerPortWorkItem @ 0x1401110D0
 * Callers:
 *     <none>
 * Callees:
 *     PtClientReleasePortRange @ 0x1400833F0 (PtClientReleasePortRange.c)
 */

void __fastcall InetFreePortTrackerPortWorkItem(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  PtClientReleasePortRange(*(_QWORD *)Context);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 0x54506E49u);
}
