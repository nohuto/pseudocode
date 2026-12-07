/*
 * XREFs of IppSetNeighborCacheable
 * Callers:
 *     IppResetNeighborUnderLock
 *     IppSetAllNeighborParametersHelper
 * Callees:
 *     IppDereferenceNeighborRaw
 *     IppReferenceNeighborRaw
 */

unsigned __int64 __fastcall IppSetNeighborCacheable(__int64 a1, char a2)
{
  unsigned __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // r8

  if ( a2 )
  {
    result = IppDereferenceNeighborRaw(a1, 1LL);
    if ( (result & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v4 + 8) + 316LL));
      result = *(_QWORD *)(v4 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(result + 344) + 88LL));
    }
  }
  else
  {
    result = IppReferenceNeighborRaw(a1, 1uLL, a1) & 0xFFFFFFFFFFFFFFFEuLL;
    if ( result == 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 8) + 316LL));
      result = *(_QWORD *)(v3 + 8);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(result + 344) + 88LL));
    }
  }
  return result;
}
