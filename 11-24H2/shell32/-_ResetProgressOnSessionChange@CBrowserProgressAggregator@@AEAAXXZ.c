/*
 * XREFs of ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x1801C81A0
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x1800C39F0 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800C4D90 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 * Callees:
 *     ?CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ @ 0x1800C50D4 (-CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ.c)
 *     ?_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ @ 0x18011E174 (-_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x180446D78 (-_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ.c)
 */

void __fastcall CBrowserProgressAggregator::_ResetProgressOnSessionChange(CBrowserProgressAggregator *this)
{
  int *v1; // rax

  v1 = (int *)*((_QWORD *)this + 15);
  if ( v1 && *v1 > 0 )
  {
    if ( !*((_DWORD *)this + 22) )
      CBrowserProgressAggregator::CancelProgressUI(this);
    CBrowserProgressAggregator::_ClearProgressData(this);
    CBrowserProgressAggregator::_ResetProgress(this);
  }
}
