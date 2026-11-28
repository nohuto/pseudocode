/*
 * XREFs of WfpAlepSetBindIfListOnEndpoint @ 0x140160AFC
 * Callers:
 *     WfpAleSetEndpointBindingInterface @ 0x140160AE0 (WfpAleSetEndpointBindingInterface.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x14016AC60 (WfpAlepSetBindIfListCalloutClassify.c)
 * Callees:
 *     InetInspectSetBindEndpointInterface @ 0x140145B38 (InetInspectSetBindEndpointInterface.c)
 */

__int64 __fastcall WfpAlepSetBindIfListOnEndpoint(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rdx
  int v6; // ecx
  unsigned int v7; // ecx
  __int64 result; // rax

  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 88LL);
  if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v6 = 5;
  }
  else
  {
    v6 = 4;
    if ( *(_DWORD *)(a1 + 40) == 6 )
      v6 = 1;
  }
  v7 = InetInspectSetBindEndpointInterface(v6, *(_QWORD *)(v5 + 24), *(_WORD *)(a1 + 60), a3);
  result = 0LL;
  if ( v7 != 259 )
    return v7;
  return result;
}
