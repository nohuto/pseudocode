/*
 * XREFs of TR_StartMapping
 * Callers:
 *     Endpoint_SM_StartMapping
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall TR_StartMapping(__int64 a1)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 32) + 96LL))();
}
