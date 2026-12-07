/*
 * XREFs of ESM_CheckingIfSetDequeuePointerReissueCountReached
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_SM_IsSetDequePointerReissueCountLimitReached
 */

__int64 __fastcall ESM_CheckingIfSetDequeuePointerReissueCountReached(__int64 a1)
{
  return Endpoint_SM_IsSetDequePointerReissueCountLimitReached(*(__int64 **)(a1 + 960));
}
