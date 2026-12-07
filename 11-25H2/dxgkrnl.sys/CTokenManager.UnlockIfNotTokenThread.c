/*
 * XREFs of ?UnlockIfNotTokenThread@CTokenManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 */

void __fastcall CTokenManager::UnlockIfNotTokenThread(CTokenManager *this)
{
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)this + 4) )
  {
    CTokenManager::ReleaseTokenManagerLock(this);
  }
}
