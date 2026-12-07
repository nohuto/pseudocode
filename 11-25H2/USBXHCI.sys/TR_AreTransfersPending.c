/*
 * XREFs of TR_AreTransfersPending
 * Callers:
 *     Endpoint_AreTransfersPending
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall TR_AreTransfersPending(__int64 a1)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 32) + 56LL))();
}
