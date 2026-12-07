/*
 * XREFs of FwppGetPacketInfo
 * Callers:
 *     ProcessOutboundTransportLayerClassify
 *     TlShimSetDirectClassifyMetadata
 *     WfpAleCompleteOperation
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeReceive
 * Callees:
 *     <none>
 */

PVOID FwppGetPacketInfo()
{
  _QWORD *v0; // rax
  __int64 v1; // rcx

  v0 = (_QWORD *)WfpNblInfoGet();
  if ( v0 && v0 != MmBadPointer )
  {
    return (PVOID)v0[1];
  }
  v1 = 0LL;
  if ( v0 == MmBadPointer )
  {
    return MmBadPointer;
  }
  return (PVOID)v1;
}
