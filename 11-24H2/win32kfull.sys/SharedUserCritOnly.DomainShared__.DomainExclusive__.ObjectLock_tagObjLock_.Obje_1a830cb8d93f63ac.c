/*
 * XREFs of ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 * Callers:
 *     _BuildPropList
 *     InternalRemoveProp
 *     InternalSetProp
 * Callees:
 *     <none>
 */

__int64 __fastcall SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
        __int64 a1,
        tagObjLock *a2)
{
  __int64 UserSessionState; // rax
  tagObjLock **v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // ebx
  tagObjLock *v11; // rcx

  UserSessionState = W32GetUserSessionState(a1);
  *(_BYTE *)(a1 + 8) = 0;
  v5 = (tagObjLock **)(a1 + 16);
  *(_QWORD *)a1 = UserSessionState + 43560;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a1 + 40) = 0;
  v8 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v7, v6) + 24);
  LOBYTE(v8) = v8 & 0xC;
  if ( (_BYTE)v8 != 4 )
  {
    return a1;
  }
  *(_BYTE *)(a1 + 40) = 1;
  v9 = W32GetUserSessionState(v8);
  v10 = 0;
  v11 = 0LL;
  if ( a2 != (tagObjLock *)(v9 + 43656) )
  {
    v11 = a2;
  }
  *v5 = v11;
  if ( !*(_BYTE *)(a1 + 32) )
  {
    do
    {
      if ( *v5 )
      {
        tagObjLock::LockExclusive(*v5);
      }
      ++v10;
      ++v5;
    }
    while ( !v10 );
    *(_BYTE *)(a1 + 32) = 1;
  }
  return a1;
}
