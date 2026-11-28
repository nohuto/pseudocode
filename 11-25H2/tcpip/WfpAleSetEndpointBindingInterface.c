/*
 * XREFs of WfpAleSetEndpointBindingInterface @ 0x140160AE0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepSetBindIfListOnEndpoint @ 0x140160AFC (WfpAlepSetBindIfListOnEndpoint.c)
 */

__int64 __fastcall WfpAleSetEndpointBindingInterface(__int64 a1)
{
  return WfpAlepSetBindIfListOnEndpoint(*(_QWORD *)(a1 + 560));
}
