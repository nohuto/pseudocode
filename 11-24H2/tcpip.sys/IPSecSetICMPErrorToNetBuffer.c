/*
 * XREFs of IPSecSetICMPErrorToNetBuffer
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError
 *     IPSecNsProcessOutboundSecurePacketIcmpError
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetICMPErrorToNetBuffer(_NET_BUFFER *a1, __int64 a2, __int64 a3)
{
  return RtlCopyBufferToMdl(a2, (__int64)a1->CurrentMdl, a1->CurrentMdlOffset, 36LL, a3);
}
