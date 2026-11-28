/*
 * XREFs of ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800C4D24
 * Callers:
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800C4870 (-UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x1800C4B28 (-Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z.c)
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x180446D78 (-_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ.c)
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
