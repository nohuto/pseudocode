/*
 * XREFs of NdisSetPacketStatus
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall NdisSetPacketStatus(PNDIS_PACKET Packet, NDIS_STATUS Status, NDIS_HANDLE Handle, ULONG Code)
{
  *(unsigned int *)((char *)&Packet->Private.Count + Packet->Private.NdisPacketOobOffset) = Status;
}
