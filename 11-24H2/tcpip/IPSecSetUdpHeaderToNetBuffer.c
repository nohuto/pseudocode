/*
 * XREFs of IPSecSetUdpHeaderToNetBuffer @ 0x14027E674
 * Callers:
 *     IPSecSetHeaderToNetBuffer @ 0x140114210 (IPSecSetHeaderToNetBuffer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetUdpHeaderToNetBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  return RtlCopyBufferToMdl(a2, *(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 16), 8LL, a3);
}
