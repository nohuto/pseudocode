/*
 * XREFs of InetFreePortTrackerPortWorkItem @ 0x140111370
 * Callers:
 *     <none>
 * Callees:
 *     PtClientReleasePortRange @ 0x140083430 (PtClientReleasePortRange.c)
 */

void __fastcall InetFreePortTrackerPortWorkItem(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  PtClientReleasePortRange(*(_QWORD *)Context);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 0x54506E49u);
}
