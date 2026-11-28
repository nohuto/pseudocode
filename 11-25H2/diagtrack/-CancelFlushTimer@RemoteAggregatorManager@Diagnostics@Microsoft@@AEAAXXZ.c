/*
 * XREFs of ?CancelFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180110C64
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010FF10 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::CancelFlushTimer(PTP_TIMER *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx

  v1 = (struct _Mtx_internal_imp_t *)(this + 146);
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 146));
  SetThreadpoolTimer(this[151], 0LL, 0, 0);
  *((_BYTE *)this + 1200) = 0;
  _Mtx_unlock(v1);
}
