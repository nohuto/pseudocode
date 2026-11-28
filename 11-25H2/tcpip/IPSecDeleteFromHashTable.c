/*
 * XREFs of IPSecDeleteFromHashTable @ 0x14027FD24
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x140140FD0 (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPSecDeleteNsConnEntry @ 0x14018B530 (IPSecDeleteNsConnEntry.c)
 *     IPSecRemoveInboundSaFromAllIndices @ 0x140264008 (IPSecRemoveInboundSaFromAllIndices.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x140264090 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x140264CB8 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x140017600 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1400F81A0 (WfpHashtableRemove.c)
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
