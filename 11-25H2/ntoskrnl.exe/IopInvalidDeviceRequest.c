/*
 * XREFs of IopInvalidDeviceRequest
 * Callers:
 *     IofCallDriver
 *     IopfCallDriver
 * Callees:
 *     IofCompleteRequest
 */

__int64 __fastcall IopInvalidDeviceRequest(__int64 a1, IRP *a2)
{
  a2->IoStatus.Status = STATUS_INVALID_DEVICE_REQUEST;
  IofCompleteRequest(a2, 0);
  return 3221225488LL;
}
