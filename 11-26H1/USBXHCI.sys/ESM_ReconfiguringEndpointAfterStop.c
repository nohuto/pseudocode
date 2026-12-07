/*
 * XREFs of ESM_ReconfiguringEndpointAfterStop
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_OnCancelEndpointConfigure
 */

__int64 __fastcall ESM_ReconfiguringEndpointAfterStop(__int64 a1)
{
  Endpoint_OnCancelEndpointConfigure(*(PVOID **)(a1 + 960));
  return 1000LL;
}
