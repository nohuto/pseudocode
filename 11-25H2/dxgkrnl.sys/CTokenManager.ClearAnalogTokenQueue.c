/*
 * XREFs of ?ClearAnalogTokenQueue@CTokenManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?DeleteAllTokens@CTokenQueue@@AEAAXXZ
 *     ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 */

void __fastcall CTokenManager::ClearAnalogTokenQueue(CTokenManager *this)
{
  CTokenManager::AcquireTokenManagerLock(this);
  CTokenQueue::DeleteAllTokens((CTokenManager *)((char *)this + 360));
  CTokenManager::ReleaseTokenManagerLock(this);
}
