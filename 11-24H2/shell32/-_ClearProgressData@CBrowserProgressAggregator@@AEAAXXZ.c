/*
 * XREFs of ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x180446D78
 * Callers:
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x1801C81A0 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180047608 (DSA_DeleteItem.c)
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800C4D24 (-_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ.c)
 */

void __fastcall CBrowserProgressAggregator::_ClearProgressData(CBrowserProgressAggregator *this)
{
  int *v1; // rdi
  int i; // edi

  v1 = (int *)*((_QWORD *)this + 15);
  if ( v1 && *v1 > 0 )
  {
    for ( i = *v1; --i >= 0; DSA_DeleteItem(*((HDSA *)this + 15), i) )
    {
      if ( *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 15), i) + 7) == 1 )
        --*((_DWORD *)this + 21);
    }
    CBrowserProgressAggregator::_StartOrStopTimer(this);
  }
}
