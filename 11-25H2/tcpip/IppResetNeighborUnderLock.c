/*
 * XREFs of IppResetNeighborUnderLock @ 0x140099CE0
 * Callers:
 *     IppMorphNeighborAtDpc @ 0x140098AD0 (IppMorphNeighborAtDpc.c)
 *     IppResetNeighborsUnderNSLock @ 0x140099BF0 (IppResetNeighborsUnderNSLock.c)
 *     IppSetAllNeighborParametersHelper @ 0x1401208C8 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppDeleteNeighbor @ 0x1400420F8 (IppDeleteNeighbor.c)
 *     IppSetNeighborCacheable @ 0x140043F34 (IppSetNeighborCacheable.c)
 *     IppUninitializeNeighbor @ 0x14004833C (IppUninitializeNeighbor.c)
 *     IppTraceNeighborReset @ 0x140099D5C (IppTraceNeighborReset.c)
 *     IppMapNeighbor @ 0x140099E44 (IppMapNeighbor.c)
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
