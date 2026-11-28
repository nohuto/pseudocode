/*
 * XREFs of IppResetNeighborUnderLock @ 0x140099920
 * Callers:
 *     IppMorphNeighborAtDpc @ 0x140098710 (IppMorphNeighborAtDpc.c)
 *     IppResetNeighborsUnderNSLock @ 0x140099830 (IppResetNeighborsUnderNSLock.c)
 *     IppSetAllNeighborParametersHelper @ 0x140120628 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppDeleteNeighbor @ 0x1400420F8 (IppDeleteNeighbor.c)
 *     IppSetNeighborCacheable @ 0x140043F34 (IppSetNeighborCacheable.c)
 *     IppUninitializeNeighbor @ 0x14004829C (IppUninitializeNeighbor.c)
 *     IppTraceNeighborReset @ 0x14009999C (IppTraceNeighborReset.c)
 *     IppMapNeighbor @ 0x140099A84 (IppMapNeighbor.c)
 */

void __fastcall IppResetNeighborUnderLock(char *P, char a2, char a3, unsigned int a4)
{
  char v7; // al
  char v8; // al

  IppTraceNeighborReset(P, a4);
  IppUninitializeNeighbor(P);
  if ( a2 )
  {
    v7 = P[81];
    if ( (v7 & 1) != 0 )
    {
      v8 = v7 & 0xFE;
      P[81] = v8;
      if ( (v8 & 8) != 0 )
        IppSetNeighborCacheable((__int64)P, 1);
    }
  }
  if ( *((_QWORD *)P + 12) == 1LL )
    IppDeleteNeighbor(P, a3);
  else
    IppMapNeighbor(P);
}
