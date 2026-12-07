/*
 * XREFs of WfpAleInitializeAleEpoch
 * Callers:
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeAcceptComplete
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeConnectComplete
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleInitializeAleEpoch(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *(_WORD *)(a2 + 56) = a1;
  KfdGetLayerCacheEpoch(a1, (__int64)&v4);
  result = v4;
  *(_DWORD *)(a2 + 48) = v4;
  return result;
}
