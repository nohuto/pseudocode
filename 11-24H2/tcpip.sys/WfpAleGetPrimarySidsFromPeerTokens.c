/*
 * XREFs of WfpAleGetPrimarySidsFromPeerTokens
 * Callers:
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeReceive
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 * Callees:
 *     WfpAleQueryPeerTokenInformation
 */

__int64 __fastcall WfpAleGetPrimarySidsFromPeerTokens(KSPIN_LOCK *a1, _QWORD *a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 *v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  if ( a1[31] )
  {
    WfpAleQueryPeerTokenInformation(a1, &v7, &v8);
    if ( v7 )
    {
      *a2 = **(_QWORD **)(*(_QWORD *)(v7 + 224) + 8LL);
    }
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
