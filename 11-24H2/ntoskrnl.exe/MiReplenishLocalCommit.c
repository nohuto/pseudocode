/*
 * XREFs of MiReplenishLocalCommit
 * Callers:
 *     MiChargeCommit
 * Callees:
 *     MiSignalCommitSignals
 *     MiUpdateCommitCounts
 */

unsigned __int64 __fastcall MiReplenishLocalCommit(
        __int64 a1,
        struct _KPRCB *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 result; // rax
  __int64 i; // rdx
  unsigned __int64 v9; // r8

  result = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 19264), a3 + a4, a3);
  if ( a3 == result )
  {
    MiUpdateCommitCounts(a1, a3, a4, 0);
    _m_prefetchw((const void *)&a2->CachedCommit);
    for ( i = a2->CachedCommit; i + a4 <= 0x200; i = (int)result )
    {
      result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)&a2->CachedCommit, i + a4, i);
      if ( (int)result == i )
      {
        return result;
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 19328), -(__int64)a4);
    v9 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 19264), -(__int64)a4);
    return MiSignalCommitSignals(a1, v9 - a4, v9);
  }
  return result;
}
