/*
 * XREFs of ACPIEcReadWriteCompletion
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ACPIEcReadWriteCompletion(_IRP *a1)
{
  a1->IoStatus.Status = 0;
  IofCompleteRequest(a1, 0);
}
