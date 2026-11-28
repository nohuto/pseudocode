/*
 * XREFs of IppDereferenceNeighborRaw @ 0x140043FE0
 * Callers:
 *     IppInsertNeighbor @ 0x1400423CC (IppInsertNeighbor.c)
 *     IppSetNeighborCacheable @ 0x140043F34 (IppSetNeighborCacheable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDereferenceNeighborRaw(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 96), -a2) - a2;
  if ( result < 0 )
    __fastfail(0xEu);
  return result;
}
