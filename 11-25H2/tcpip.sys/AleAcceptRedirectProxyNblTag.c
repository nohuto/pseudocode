/*
 * XREFs of AleAcceptRedirectProxyNblTag
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     WfpTlShimInspectFastLoopbackSendDatagram
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall AleAcceptRedirectProxyNblTag(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v3; // rbx
  signed __int64 inserted; // rax
  __int64 v8; // [rsp+48h] [rbp-10h]

  v3 = 0LL;
  if ( (*(_DWORD *)(a1 + 56) & 2) != 0 )
  {
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    LODWORD(v8) = 0;
    return FwppNetBufferListAssociateContext(
             1LL,
             a3,
             a2,
             inserted,
             9LL,
             0LL,
             0LL,
             0LL,
             (__int64)&TlShimNblEventNotifyFn,
             v8);
  }
  return v3;
}
