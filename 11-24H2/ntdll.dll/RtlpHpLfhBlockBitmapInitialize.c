/*
 * XREFs of RtlpHpLfhBlockBitmapInitialize
 * Callers:
 *     RtlpHpLfhSubsegmentInitialize
 * Callees:
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall RtlpHpLfhBlockBitmapInitialize(void *a1, unsigned int a2)
{
  char v2; // bl
  unsigned __int64 v4; // rdi
  __int64 result; // rax

  v2 = a2;
  v4 = ((unsigned __int64)a2 + 31) >> 5;
  memset_thunk_772440563353939046(a1, 0, 8LL * (unsigned int)v4);
  result = (unsigned int)(v4 - 1);
  *((_QWORD *)a1 + result) = (unsigned int)~(0xFFFFFFFFuLL >> (-v2 & 0x1F));
  return result;
}
