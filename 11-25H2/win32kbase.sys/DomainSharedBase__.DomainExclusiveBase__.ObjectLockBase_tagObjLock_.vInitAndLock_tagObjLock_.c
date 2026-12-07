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
        unsigned __int64 *a2)
{
  PULONG_PTR *v3; // rdi
  __int64 UserSessionState; // rax
  unsigned __int64 *v6; // r8
  bool v7; // zf
  int v8; // ebx

  v3 = (PULONG_PTR *)(a1 + 16);
  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = 0LL;
  if ( a2 != (unsigned __int64 *)(UserSessionState + 43656) )
  {
    v6 = a2;
  }
  v7 = *(_BYTE *)(a1 + 32) == 0;
  *v3 = v6;
  if ( v7 )
  {
    v8 = 0;
    do
    {
      if ( *v3 )
      {
        tagObjLock::LockExclusive(*v3);
      }
      ++v8;
      ++v3;
    }
    while ( !v8 );
    *(_BYTE *)(a1 + 32) = 1;
  }
}
