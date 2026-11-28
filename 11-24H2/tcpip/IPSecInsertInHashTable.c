/*
 * XREFs of IPSecInsertInHashTable @ 0x14027C640
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x14026908C (IPSecCreateNsConnentryInbound.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x14026A2E8 (IPSecAddInboundSaToTrafficIndex.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x14026A3F8 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecInsertSAIntoSPIIndex @ 0x14027BE38 (IPSecInsertSAIntoSPIIndex.c)
 *     IPSecAddInboundSaToLarvalIndex @ 0x14027C5E8 (IPSecAddInboundSaToLarvalIndex.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x140017600 (WfpRestructureHashtable.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IPSecInsertInHashTable(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2, int *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx

  v5 = (*((__int64 (**)(void))a3 + 1))() << gIPsecNumHashEntryBits;
  a2->Signature = v5;
  a2->Signature = v5 | *a3;
  v6 = WfpHashtableInsert(&gIPsecMasterHashTable, a2);
  v7 = v6;
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecInsertInHashTable", 192LL);
  else
    WfpRestructureHashtable(&gIPsecMasterHashTable);
  return v7;
}
