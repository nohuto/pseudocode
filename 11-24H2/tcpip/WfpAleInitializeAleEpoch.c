/*
 * XREFs of WfpAleInitializeAleEpoch @ 0x1400FAB14
 * Callers:
 *     WfpAleAuthorizeAcceptComplete @ 0x140062360 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x14006374C (WfpAleAuthorizeConnectComplete.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D34 (WfpAlepAuthorizeReceive.c)
 *     WfpAleAuthorizeAccept @ 0x14008743C (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeConnect @ 0x1400A7244 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1400F91D8 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeConnect @ 0x1400F9DBC (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x140138FE0 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleInitializeAleEpoch(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *(_WORD *)(a2 + 56) = a1;
  KfdGetLayerCacheEpoch(a1, &v4);
  result = v4;
  *(_DWORD *)(a2 + 48) = v4;
  return result;
}
