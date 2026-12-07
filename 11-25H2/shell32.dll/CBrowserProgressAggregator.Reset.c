/*
 * XREFs of ?Reset@CBrowserProgressAggregator@@UEAAJXZ
 * Callers:
 *     ??1CBrowserProgressAggregator@@EEAA@XZ
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z
 * Callees:
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ
 *     ?_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ
 */

__int64 __fastcall CBrowserProgressAggregator::Reset(CBrowserProgressAggregator *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CBrowserProgressAggregator::_ResetProgress((CBrowserProgressAggregator *)((char *)this - 8));
  CBrowserProgressAggregator::_ResetInform((CBrowserProgressAggregator *)((char *)this - 8));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
