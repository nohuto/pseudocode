/*
 * XREFs of IppNeighborTimeout
 * Callers:
 *     IppNeighborSetTimeout
 * Callees:
 *     IppDropWaitQueue
 *     IppGetNeighborSolicitationSource
 *     IppNotifyNeighborResolution
 *     IppStartNeighborTimer
 *     IppUpdateNeighborReachability
 *     IppUpdateNeighborState
 *     TtInitializeTimer
 */

__int64 __fastcall IppNeighborTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v5; // r8
  _BYTE *v6; // rdi
  _QWORD *v7; // rdx
  char v8; // al

  v2 = *(_QWORD *)(a1 + 8);
  TtInitializeTimer(a1 + 112);
  v6 = (_BYTE *)(a1 + 82);
  if ( !*(_BYTE *)(a1 + 83) || !*v6 )
  {
    v7 = *(_QWORD **)(a1 + 88);
    if ( v7 )
    {
      *(_QWORD *)(a1 + 88) = 0LL;
      *v6 = 0;
      IppDropWaitQueue((_QWORD *)v2, v7, a2);
    }
  }
  v8 = *(_BYTE *)(a1 + 83);
  if ( v8 )
  {
    *(_BYTE *)(a1 + 83) = v8 - 1;
    if ( *v6 )
    {
      --*v6;
    }
    IppStartNeighborTimer(v2 + 312, a1, a2, *(_DWORD *)(v2 + 440));
    return IppGetNeighborSolicitationSource(a1);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 28) != 2 )
    {
      *(_DWORD *)(a1 + 36) = a2;
      LOBYTE(v5) = (*(_BYTE *)(a1 + 81) & 0x40) != 0;
      IppUpdateNeighborReachability(a1, 0LL, v5);
    }
    IppUpdateNeighborState(a1, 0, 10);
    if ( (*(_BYTE *)(a1 + 81) & 0x10) != 0 )
    {
      IppNotifyNeighborResolution(a1);
    }
    return 0LL;
  }
}
