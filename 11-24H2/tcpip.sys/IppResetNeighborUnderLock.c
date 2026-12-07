/*
 * XREFs of IppResetNeighborUnderLock
 * Callers:
 *     IppMorphNeighborAtDpc
 *     IppResetNeighborsUnderNSLock
 *     IppSetAllNeighborParametersHelper
 * Callees:
 *     IppDeleteNeighbor
 *     IppMapNeighbor
 *     IppSetNeighborCacheable
 *     IppTraceNeighborReset
 *     IppUninitializeNeighbor
 */

__int64 __fastcall IppResetNeighborUnderLock(PVOID P, char a2, __int64 a3, char a4)
{
  char v6; // al
  char v8; // al

  IppTraceNeighborReset((__int64)P, a4);
  IppUninitializeNeighbor(P);
  if ( a2 )
  {
    v6 = *((_BYTE *)P + 81);
    if ( (v6 & 1) != 0 )
    {
      v8 = v6 & 0xFE;
      *((_BYTE *)P + 81) = v8;
      if ( (v8 & 8) != 0 )
      {
        IppSetNeighborCacheable((__int64)P, 1);
      }
    }
  }
  if ( *((_QWORD *)P + 12) == 1LL )
  {
    return IppDeleteNeighbor(P);
  }
  else
  {
    return IppMapNeighbor((__int64)P);
  }
}
