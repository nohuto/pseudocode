/*
 * XREFs of KiFlushPrcbReadyLists
 * Callers:
 *     KiParkCurrentProcessor
 * Callees:
 *     KiFlushReadyLists
 */

__int64 __fastcall KiFlushPrcbReadyLists(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  KiFlushReadyLists(a1 + 33856, (unsigned int *)(a1 + 33752), a2, *(_QWORD *)(a1 + 36424));
  result = 0LL;
  *(_DWORD *)(a1 + 34420) = 0;
  *(_QWORD *)(a1 + 34424) = 0LL;
  if ( !*(_QWORD *)(a1 + 33840) )
  {
    result = *(_QWORD *)(a1 + 192);
    _InterlockedAnd64((volatile signed __int64 *)(result + 384), ~*(_QWORD *)(a1 + 200));
  }
  return result;
}
