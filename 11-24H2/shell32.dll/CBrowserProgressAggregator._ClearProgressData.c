/*
 * XREFs of ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ
 * Callers:
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ
 * Callees:
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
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
      {
        --*((_DWORD *)this + 21);
      }
    }
    CBrowserProgressAggregator::_StartOrStopTimer(this);
  }
}
