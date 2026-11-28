/*
 * XREFs of GetSizeForAttributeList @ 0x14025A8C0
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 *     SplitFileRecord @ 0x1402599A8 (SplitFileRecord.c)
 *     MoveAttributeToOwnRecord @ 0x14025ED5C (MoveAttributeToOwnRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSizeForAttributeList(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // rdx

  result = 0LL;
  for ( i = a1 + *(unsigned __int16 *)(a1 + 20); *(_DWORD *)i != -1; i += *(unsigned int *)(i + 4) )
    result = ((2 * *(unsigned __int8 *)(i + 9) + 33) & 0xFFFFFFF8) + (unsigned int)result;
  return result;
}
