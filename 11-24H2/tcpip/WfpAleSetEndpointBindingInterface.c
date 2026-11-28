/*
 * XREFs of WfpAleSetEndpointBindingInterface @ 0x140160D00
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepSetBindIfListOnEndpoint @ 0x140160D1C (WfpAlepSetBindIfListOnEndpoint.c)
 */

__int64 __fastcall WfpAleSetEndpointBindingInterface(__int64 a1)
{
  return WfpAlepSetBindIfListOnEndpoint(*(_QWORD *)(a1 + 560));
}
