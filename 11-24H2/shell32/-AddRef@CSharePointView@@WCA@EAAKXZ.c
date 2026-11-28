/*
 * XREFs of ?AddRef@CSharePointView@@WCA@EAAKXZ @ 0x180423920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePointView::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 32));
}
