/*
 * XREFs of MiUnmapLargePages
 * Callers:
 *     MiInsertInSystemSpace
 *     MiUnmapContiguousMemory
 * Callees:
 *     MiReturnSystemVa
 */

__int64 __fastcall MiUnmapLargePages(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (_DWORD)a3 == 8 )
  {
    a3 = 12LL;
  }
  else if ( (_DWORD)a3 == 6 )
  {
    a3 = 10LL;
  }
  return MiReturnSystemVa(a1, a1 + a2, a3);
}
