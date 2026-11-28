/*
 * XREFs of WfpAleGetPrimarySidsFromPeerTokens @ 0x140110974
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x14006F120 (WfpAleAuthorizeReceive.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1400753DC (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x140075740 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1400877FC (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7604 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpAleQueryPeerTokenInformation @ 0x14016952C (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAleGetPrimarySidsFromPeerTokens(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 *v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  if ( *(_QWORD *)(a1 + 248) )
  {
    WfpAleQueryPeerTokenInformation(a1, &v7, &v8);
    if ( v7 )
      *a2 = **(_QWORD **)(*(_QWORD *)(v7 + 224) + 8LL);
    result = v8;
    if ( v8 )
    {
      v6 = *(__int64 **)(*(_QWORD *)(v8 + 224) + 8LL);
      result = *v6;
      *a3 = *v6;
    }
  }
  return result;
}
