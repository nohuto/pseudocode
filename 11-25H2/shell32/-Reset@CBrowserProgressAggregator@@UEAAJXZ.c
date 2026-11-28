/*
 * XREFs of ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x180118E10
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180118AAC (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180219FA8 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 * Callees:
 *     ?_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ @ 0x180118E64 (-_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180118ED4 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Reset(CBrowserProgressAggregator *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  CBrowserProgressAggregator::_ResetProgress((CBrowserProgressAggregator *)((char *)this - 8));
  CBrowserProgressAggregator::_ResetInform((CBrowserProgressAggregator *)((char *)this - 8));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
