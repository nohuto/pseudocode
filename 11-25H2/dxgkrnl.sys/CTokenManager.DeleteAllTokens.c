/*
 * XREFs of ?DeleteAllTokens@CTokenManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?DeleteAllCompositionTokens@CTokenManager@@IEAAXXZ
 *     ?DeleteAllFlipManagerTokens@CTokenManager@@IEAAXXZ
 *     ?DeleteAllLegacyTokenBuffers@CTokenManager@@IEAAXXZ
 *     ?DeleteAllTokenQueues@CTokenManager@@IEAAXXZ
 *     ?DeleteAllTokens@CTokenQueue@@AEAAXXZ
 *     ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CTokenManager::DeleteAllTokens(CTokenManager *this)
{
  CTokenManager::AcquireTokenManagerLock(this);
  CTokenManager::DeleteAllLegacyTokenBuffers(this);
  CTokenManager::DeleteAllTokenQueues(this);
  CTokenQueue::DeleteAllTokens((CTokenManager *)((char *)this + 360));
  (*(void (__fastcall **)(CTokenManager *))(*(_QWORD *)this + 160LL))(this);
  CTokenManager::DeleteAllCompositionTokens(this);
  CTokenManager::DeleteAllFlipManagerTokens((struct _LIST_ENTRY *)this);
  *((_QWORD *)this + 3) = 0LL;
  CTokenManager::ReleaseTokenManagerLock(this);
}
