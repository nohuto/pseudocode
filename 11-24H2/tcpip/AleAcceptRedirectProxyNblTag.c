/*
 * XREFs of AleAcceptRedirectProxyNblTag @ 0x1400CCF54
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1400CCDE0 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 */

__int64 __fastcall AleAcceptRedirectProxyNblTag(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v3; // rbx
  signed __int64 inserted; // rax

  v3 = 0LL;
  if ( (*(_DWORD *)(a1 + 56) & 2) != 0 )
  {
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    return FwppNetBufferListAssociateContext(1LL, a3, a2, inserted, 9LL, 0LL, 0LL, 0LL, &TlShimNblEventNotifyFn, 0);
  }
  return v3;
}
