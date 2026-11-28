/*
 * XREFs of WfpAleCheckOutboundDatagramEndpointContextStatus @ 0x14010F6B4
 * Callers:
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 * Callees:
 *     <none>
 */

bool __fastcall WfpAleCheckOutboundDatagramEndpointContextStatus(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbx
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  v4 = a1 + 632;
  if ( a4 == 6
    && ((*(_DWORD *)(a1 + 48) & 0x40000000) != 0
     || a1 && (*(_DWORD *)(a1 + 280) & 1) != 0
     || !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a1 + 416), &v9)
     || *(_DWORD *)(a1 + 408) != v9) )
  {
    return 0;
  }
  if ( !v4 )
    return 1;
  if ( *(_DWORD *)(v4 + 20) != a3 )
    return 0;
  if ( a4 != 17 )
    return 1;
  return !*(_QWORD *)(v4 + 24) && (*(_DWORD *)(v4 + 16) & 0x10) != 0;
}
