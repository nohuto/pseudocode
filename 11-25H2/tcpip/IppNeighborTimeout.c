/*
 * XREFs of IppNeighborTimeout @ 0x140137354
 * Callers:
 *     IppNeighborSetTimeout @ 0x140046A10 (IppNeighborSetTimeout.c)
 * Callees:
 *     TtInitializeTimer @ 0x1400475E0 (TtInitializeTimer.c)
 *     IppStartNeighborTimer @ 0x140047B5C (IppStartNeighborTimer.c)
 *     IppDropWaitQueue @ 0x140048484 (IppDropWaitQueue.c)
 *     IppGetNeighborSolicitationSource @ 0x14004ABB8 (IppGetNeighborSolicitationSource.c)
 *     IppUpdateNeighborState @ 0x14009A208 (IppUpdateNeighborState.c)
 *     IppUpdateNeighborReachability @ 0x1400D4410 (IppUpdateNeighborReachability.c)
 *     IppNotifyNeighborResolution @ 0x14012D0B8 (IppNotifyNeighborResolution.c)
 */

__int64 __fastcall IppNeighborTimeout(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // rsi
  _BYTE *v5; // rdi
  _QWORD *v6; // rdx
  char v7; // al

  v2 = *(_QWORD **)(a1 + 8);
  TtInitializeTimer(a1 + 112);
  v5 = (_BYTE *)(a1 + 82);
  if ( !*(_BYTE *)(a1 + 83) || !*v5 )
  {
    v6 = *(_QWORD **)(a1 + 88);
    if ( v6 )
    {
      *(_QWORD *)(a1 + 88) = 0LL;
      *v5 = 0;
      IppDropWaitQueue(v2, v6, a2);
    }
  }
  v7 = *(_BYTE *)(a1 + 83);
  if ( v7 )
  {
    *(_BYTE *)(a1 + 83) = v7 - 1;
    if ( *v5 )
      --*v5;
    IppStartNeighborTimer((__int64)(v2 + 39), a1, a2);
    return IppGetNeighborSolicitationSource((__int64 *)a1);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 28) != 2 )
    {
      *(_DWORD *)(a1 + 36) = a2;
      IppUpdateNeighborReachability(a1, 0, (*(_BYTE *)(a1 + 81) & 0x40) != 0);
    }
    IppUpdateNeighborState(a1, 0);
    if ( (*(_BYTE *)(a1 + 81) & 0x10) != 0 )
      IppNotifyNeighborResolution(a1);
    return 0LL;
  }
}
