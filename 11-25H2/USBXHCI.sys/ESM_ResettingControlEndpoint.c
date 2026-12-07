/*
 * XREFs of ESM_ResettingControlEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_SM_ResetControlEndpoint
 */

__int64 __fastcall ESM_ResettingControlEndpoint(__int64 a1)
{
  Endpoint_SM_ResetControlEndpoint(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
