/*
 * XREFs of RaidRecordPassthroughData
 * Callers:
 *     RaidAdapterPassThrough
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidRecordPassthroughData(unsigned __int8 a1)
{
  __int64 result; // rax

  result = (unsigned int)(1 << (a1 & 0x1F));
  g_RaidPassthroughCdbs[(unsigned __int64)a1 >> 5] |= result;
  return result;
}
