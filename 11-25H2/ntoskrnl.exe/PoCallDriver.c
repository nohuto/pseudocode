/*
 * XREFs of PoCallDriver
 * Callers:
 *     IoCancelFileOpen
 *     ViFilterDispatchPower
 * Callees:
 *     IofCallDriver
 */

NTSTATUS __stdcall PoCallDriver(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  return IofCallDriver(DeviceObject, Irp);
}
