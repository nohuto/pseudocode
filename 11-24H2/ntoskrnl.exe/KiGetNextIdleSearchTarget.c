/*
 * XREFs of KiGetNextIdleSearchTarget
 * Callers:
 *     KiSearchForNewThreadsWithinSearchContext
 * Callees:
 *     KiGetNextIdleSearchTargetInGeneration
 */

char __fastcall KiGetNextIdleSearchTarget(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int16 *a4,
        __int64 *a5,
        _QWORD *a6)
{
  __int64 v10; // r8
  unsigned __int64 v11; // rbx
  unsigned int v12; // r9d
  unsigned __int64 v13; // rax
  __int64 v14; // rsi
  char result; // al

  while ( 1 )
  {
    v10 = *(unsigned __int8 *)(a1 + 1060);
    v11 = -1LL;
    v12 = -1;
    if ( (unsigned int)v10 > *(unsigned __int8 *)(a1 + 1061) )
    {
      break;
    }
    do
    {
      v13 = *(_QWORD *)(a1 + 8 * v10 + 24);
      if ( v13 && v13 < v11 && (v13 & 0xFFFFFFFFFFFFFF80uLL) <= (*a2 & 0xFFFFFFFFFFFFFF80uLL) && (v13 & 1) == 0 )
      {
        v11 = *(_QWORD *)(a1 + 8 * v10 + 24);
        v12 = v10;
      }
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 <= *(unsigned __int8 *)(a1 + 1061) );
    if ( v12 == -1 )
    {
      break;
    }
    v14 = v12;
    if ( v11 == *(_QWORD *)(a1 + 8LL * v12 + 24) )
    {
      result = KiGetNextIdleSearchTargetInGeneration(a1, a3, *(_QWORD *)(a1 + 8LL * v12 + 536), a4, a5, a6);
      if ( result )
      {
        return result;
      }
      _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8 * v14 + 24), v11 | 1, v11);
    }
  }
  *a4 = -1;
  result = 0;
  *a5 = 0LL;
  *a6 = 0LL;
  return result;
}
