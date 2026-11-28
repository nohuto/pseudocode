/*
 * XREFs of IppReferenceNeighborRaw @ 0x140043FB0
 * Callers:
 *     IppDeleteNeighbor @ 0x1400420F8 (IppDeleteNeighbor.c)
 *     IppSetNeighborCacheable @ 0x140043F34 (IppSetNeighborCacheable.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IppReferenceNeighborRaw(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax

  result = a2 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 96), a2);
  if ( (__int64)(result - a2) < 1 )
    __fastfail(0xEu);
  return result;
}
