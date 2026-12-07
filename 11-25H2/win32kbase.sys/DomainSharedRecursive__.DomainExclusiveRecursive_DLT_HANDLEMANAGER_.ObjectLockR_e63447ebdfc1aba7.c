/*
 * XREFs of ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HANDLEMANAGER@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 * Callers:
 *     DestroyUMenuObject
 * Callees:
 *     ?GetDomainLockRef@@YAAEAUtagDomLock@@W4DomainLockType@@@Z
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?LockExclusive@tagDomLock@@QEBAXXZ
 */

__int64 __fastcall DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HANDLEMANAGER>::ObjectLockRecursive<>::ObjectLockRecursive<>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rbx
  int v7; // esi
  PERESOURCE *v8; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = GetDomainLockRef(14LL, a2);
  *(_BYTE *)(a1 + 8) = 1;
  UserSessionState = W32GetUserSessionState(v4, v3);
  *(_BYTE *)(a1 + 24) = 0;
  v6 = a1;
  *(_QWORD *)(a1 + 16) = UserSessionState + 43560;
  *(_QWORD *)(a1 + 32) = 0LL;
  v7 = 0;
  *(_BYTE *)(a1 + 40) = 0;
  do
  {
    v8 = *(PERESOURCE **)v6;
    if ( !*(_QWORD *)v6 )
    {
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v6 + 8) )
    {
      if ( !tagDomLock::IsLockedExclusive(v8) )
      {
        tagDomLock::LockExclusive(*(PERESOURCE **)v6);
        goto LABEL_10;
      }
    }
    else if ( !tagDomLock::IsLockedExclusive(v8) && !tagDomLock::IsLockedShared(*(PERESOURCE **)v6) )
    {
      ExEnterCriticalRegionAndAcquireResourceShared(**(PERESOURCE **)v6);
      goto LABEL_10;
    }
    *(_QWORD *)v6 = 0LL;
LABEL_10:
    ++v7;
    v6 += 16LL;
  }
  while ( !v7 );
  result = a1;
  *(_BYTE *)(a1 + 40) = 1;
  return result;
}
