/*
 * XREFs of IopSystemControlDispatch
 * Callers:
 *     <none>
 * Callees:
 *     IofCompleteRequest
 */

__int64 __fastcall IopSystemControlDispatch(__int64 a1, IRP *a2)
{
  unsigned int Status; // ebx

  Status = a2->IoStatus.Status;
  IofCompleteRequest(a2, 0);
  return Status;
}
