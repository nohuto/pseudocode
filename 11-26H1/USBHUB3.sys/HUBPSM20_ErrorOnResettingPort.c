/*
 * XREFs of HUBPSM20_ErrorOnResettingPort
 * Callers:
 *     <none>
 * Callees:
 *     HUBHTX_GetErrorResponseEventForInvalidPortStatusInPendingReset
 */

__int64 __fastcall HUBPSM20_ErrorOnResettingPort(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return HUBHTX_GetErrorResponseEventForInvalidPortStatusInPendingReset(*(_QWORD *)(a1 + 960), a2, a3, a4);
}
