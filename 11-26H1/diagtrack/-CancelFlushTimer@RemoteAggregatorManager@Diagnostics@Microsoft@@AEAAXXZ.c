/*
 * XREFs of ?CancelFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003FF04
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800404D4 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::CancelFlushTimer(PTP_TIMER *this)
{
  bool v2; // zf
  _Mtx_t v3; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v3, (__int64)(this + 200));
  SetThreadpoolTimer(this[211], 0LL, 0, 0);
  v2 = v4 == 0;
  *((_BYTE *)this + 1680) = 0;
  if ( !v2 )
    _Mtx_unlock(v3);
}
