/*
 * XREFs of WfpTlShimInspectTcpConfirmReachability @ 0x1401110A8
 * Callers:
 *     WfpAleAuthorizeAcceptComplete @ 0x140062360 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x14006374C (WfpAleAuthorizeConnectComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpTlShimInspectTcpConfirmReachability(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 52);
  if ( (result & 0x20000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFDFFFF);
    *(_DWORD *)(a1 + 464) = 0;
  }
  return result;
}
