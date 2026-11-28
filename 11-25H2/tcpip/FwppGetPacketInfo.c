/*
 * XREFs of FwppGetPacketInfo @ 0x140073080
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x140071D74 (WfpAlepAuthorizeReceive.c)
 *     WfpAleCompleteOperation @ 0x140072810 (WfpAleCompleteOperation.c)
 *     ProcessOutboundTransportLayerClassify @ 0x140072948 (ProcessOutboundTransportLayerClassify.c)
 *     WfpAlepAuthorizeAccept @ 0x1400F9478 (WfpAlepAuthorizeAccept.c)
 *     TlShimSetDirectClassifyMetadata @ 0x14013F338 (TlShimSetDirectClassifyMetadata.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall FwppGetPacketInfo(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx

  v1 = (_QWORD *)WfpNblInfoGet(a1);
  if ( v1 && v1 != MmBadPointer )
    return (PVOID)v1[1];
  v2 = 0LL;
  if ( v1 == MmBadPointer )
    return MmBadPointer;
  return (PVOID)v2;
}
