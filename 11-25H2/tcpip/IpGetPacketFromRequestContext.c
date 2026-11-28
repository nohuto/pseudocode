/*
 * XREFs of IpGetPacketFromRequestContext @ 0x14012B114
 * Callers:
 *     IPSecPendOrCopyPacket @ 0x140272368 (IPSecPendOrCopyPacket.c)
 *     IPSecDeepCopyPacket @ 0x140272684 (IPSecDeepCopyPacket.c)
 *     IPSecUnPendPacket @ 0x14027DAF4 (IPSecUnPendPacket.c)
 *     IPSecProcessAsyncPendComplete @ 0x14027E980 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpGetPacketFromRequestContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
