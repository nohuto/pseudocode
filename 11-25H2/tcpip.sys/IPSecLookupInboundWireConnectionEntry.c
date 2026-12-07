/*
 * XREFs of IPSecLookupInboundWireConnectionEntry
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError
 * Callees:
 *     IPSecLookupInHashTable
 */

__int64 __fastcall IPSecLookupInboundWireConnectionEntry(_DWORD *a1)
{
  __int64 v1; // rax

  v1 = IPSecLookupInHashTable(a1, (int *)IPSecNsConnectionWireInfoHashTable);
  return (v1 - 88) & -(__int64)(v1 != 0);
}
