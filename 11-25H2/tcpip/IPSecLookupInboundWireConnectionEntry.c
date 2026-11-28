/*
 * XREFs of IPSecLookupInboundWireConnectionEntry @ 0x140277CE0
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1402688B8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 * Callees:
 *     IPSecLookupInHashTable @ 0x140276D80 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecLookupInboundWireConnectionEntry(__int64 a1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v1; // rax

  v1 = IPSecLookupInHashTable(a1, (int *)IPSecNsConnectionWireInfoHashTable);
  return (unsigned __int64)&v1[-4].Linkage.Blink & -(__int64)(v1 != 0LL);
}
