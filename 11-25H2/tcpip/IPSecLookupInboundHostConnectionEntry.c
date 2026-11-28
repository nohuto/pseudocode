/*
 * XREFs of IPSecLookupInboundHostConnectionEntry @ 0x140269290
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x140268AC4 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x1402693E4 (IPSecNsCreateICMPEntry.c)
 *     IPSecNsCreateTCPUDPEntry @ 0x1402694EC (IPSecNsCreateTCPUDPEntry.c)
 * Callees:
 *     IPSecLookupInHashTable @ 0x140276D80 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundHostConnectionEntry(__int64 a1)
{
  __int64 v1; // rax

  v1 = IPSecLookupInHashTable(a1, IPSecNsConnectionHostInfoHashTable);
  return (v1 - 112) & -(__int64)(v1 != 0);
}
