/*
 * XREFs of IPSecAddInboundSaToLarvalIndex
 * Callers:
 *     IPSecCreateLarvalInboundSa
 * Callees:
 *     IPSecInsertInHashTable
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecAddInboundSaToLarvalIndex(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx

  v3 = IPSecInsertInHashTable(a1, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a2 + 64), (int *)qword_14022DA08);
  v4 = v3;
  if ( v3 )
  {
    WfpReportErrorIPSec(v3, "IPSecAddInboundSaToLarvalIndex", 798LL);
  }
  else
  {
    *(_DWORD *)(a2 + 112) |= 8u;
  }
  return v4;
}
