/*
 * XREFs of ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z
 * Callees:
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ
 *     ?_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ
 *     ?CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ
 */

void __fastcall CBrowserProgressAggregator::_ResetProgressOnSessionChange(CBrowserProgressAggregator *this)
{
  int *v1; // rax

  v1 = (int *)*((_QWORD *)this + 15);
  if ( v1 && *v1 > 0 )
  {
    if ( !*((_DWORD *)this + 22) )
    {
      CBrowserProgressAggregator::CancelProgressUI(this);
    }
    CBrowserProgressAggregator::_ClearProgressData(this);
    CBrowserProgressAggregator::_ResetProgress(this);
  }
}
