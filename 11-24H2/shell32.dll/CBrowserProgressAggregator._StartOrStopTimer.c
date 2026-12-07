/*
 * XREFs of ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ
 * Callers:
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CBrowserProgressAggregator::_StartOrStopTimer(CBrowserProgressAggregator *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 20);
  if ( *((_DWORD *)this + 21) )
  {
    if ( !v2 )
    {
      SetTimer(*((HWND *)this + 9), 1uLL, 0x12Cu, 0LL);
      *((_DWORD *)this + 20) = 1;
    }
  }
  else if ( v2 )
  {
    KillTimer(*((HWND *)this + 9), 1uLL);
    *((_DWORD *)this + 20) = 0;
  }
}
