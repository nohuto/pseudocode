/*
 * XREFs of IPSecLookupInboundHostConnectionEntry
 * Callers:
 *     IPSecNsCreateICMPEntry
 *     IPSecNsCreateTCPUDPEntry
 *     IPSecNsProcessOutboundSecurePacketIcmpError
 * Callees:
 *     IPSecLookupInHashTable
 */

__int64 __fastcall IPSecLookupInboundHostConnectionEntry(_DWORD *a1)
{
  __int64 v1; // rax

  v1 = IPSecLookupInHashTable(a1, (int *)IPSecNsConnectionHostInfoHashTable);
  return (v1 - 112) & -(__int64)(v1 != 0);
}
