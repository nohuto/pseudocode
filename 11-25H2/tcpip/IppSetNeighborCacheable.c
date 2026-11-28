/*
 * XREFs of IppSetNeighborCacheable @ 0x140043F34
 * Callers:
 *     IppResetNeighborUnderLock @ 0x140099CE0 (IppResetNeighborUnderLock.c)
 *     IppSetAllNeighborParametersHelper @ 0x1401208C8 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppReferenceNeighborRaw @ 0x140043FB0 (IppReferenceNeighborRaw.c)
 *     IppDereferenceNeighborRaw @ 0x140043FE0 (IppDereferenceNeighborRaw.c)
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
    result = IppReferenceNeighborRaw(a1, 1LL) & 0xFFFFFFFFFFFFFFFEuLL;
    if ( result == 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 8) + 316LL));
      result = *(_QWORD *)(v3 + 8);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(result + 344) + 88LL));
    }
  }
  return result;
}
