/*
 * XREFs of PepWpsUpdateWorker
 * Callers:
 *     <none>
 * Callees:
 *     PepQueryUpdateWpsTable
 */

void __fastcall PepWpsUpdateWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  PepQueryUpdateWpsTable((__int64)DeviceObject->DeviceExtension);
}
