/*
 * XREFs of ?UnlockBindings@BindEngine@Ndis@@QEAAXXZ
 * Callers:
 *     ndisEtwWriteMiniportRundown
 * Callees:
 *     <none>
 */

void __fastcall Ndis::BindEngine::UnlockBindings(Ndis::BindEngine *this)
{
  KeLeaveCriticalRegion();
  ExReleasePushLockEx((__int64)&this->m_lock, 0LL);
}
