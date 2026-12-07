/*
 * XREFs of ?UnInitialize@CFrameIdGenerator@@SAXXZ
 * Callers:
 *     UnInitializeInputComponents
 * Callees:
 *     ?LockUnInitialize@tagDomLock@@QEBAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall CFrameIdGenerator::UnInitialize(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v3; // rbx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = *(_QWORD *)(UserSessionState + 17776);
  if ( v3 )
  {
    tagDomLock::LockUnInitialize((PVOID *)(v3 + 8));
    GreDeleteFastMutex((char *)v3);
    *(_QWORD *)(UserSessionState + 17776) = 0LL;
  }
}
