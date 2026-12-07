/*
 * XREFs of ??$vInitAndLock@UtagObjLock@@@?$ObjectLockBase@UtagObjLock@@@?$DomainExclusiveBase@$$V@?$DomainSharedBase@$$V@@IEAAXAEAUtagObjLock@@@Z
 * Callers:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ?DeleteBaseWindowProperties@@YAXPEAUtagBWND@@@Z
 *     DeleteProperties
 * Callees:
 *     ?LockExclusive@tagObjLock@@QEBAXXZ
 */

void __fastcall DomainSharedBase<>::DomainExclusiveBase<>::ObjectLockBase<tagObjLock>::vInitAndLock<tagObjLock>(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3)
{
  PULONG_PTR *v4; // rdi
  __int64 UserSessionState; // rax
  unsigned __int64 *v7; // r8
  bool v8; // zf
  int v9; // ebx

  v4 = (PULONG_PTR *)(a1 + 16);
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v7 = 0LL;
  if ( a2 != (unsigned __int64 *)(UserSessionState + 43656) )
  {
    v7 = a2;
  }
  v8 = *(_BYTE *)(a1 + 32) == 0;
  *v4 = v7;
  if ( v8 )
  {
    v9 = 0;
    do
    {
      if ( *v4 )
      {
        tagObjLock::LockExclusive(*v4);
      }
      ++v9;
      ++v4;
    }
    while ( !v9 );
    *(_BYTE *)(a1 + 32) = 1;
  }
}
