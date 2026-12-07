/*
 * XREFs of MiColorSetHighLow
 * Callers:
 *     MiInitializePartitionFreeZeroLists
 * Callees:
 *     <none>
 */

__int64 __fastcall MiColorSetHighLow(_DWORD *a1, __int16 a2)
{
  __int64 result; // rax

  result = (unsigned int)*a1;
  *a1 = result ^ ((unsigned __int16)result ^ (unsigned __int16)(a2 << 15)) & 0x8000;
  return result;
}
