/*
 * XREFs of InetFreePortTrackerPortWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     PtClientReleasePortRange
 */

void __fastcall InetFreePortTrackerPortWorkItem(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  PtClientReleasePortRange(*(_QWORD *)Context);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 1));
  ExFreePoolWithTag(Context, 'TPnI');
}
