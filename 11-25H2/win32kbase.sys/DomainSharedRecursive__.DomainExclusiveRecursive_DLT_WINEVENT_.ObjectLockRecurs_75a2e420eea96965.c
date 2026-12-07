/*
 * XREFs of ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_WINEVENT@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 * Callers:
 *     ?DestroyEventHookIfSupported@@YAXPEAUtagEVENTHOOK@@@Z
 * Callees:
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?LockExclusive@tagDomLock@@QEBAXXZ
 */

__int64 __fastcall DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_WINEVENT>::ObjectLockRecursive<>::ObjectLockRecursive<>(
        __int64 a1,
        __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  int v8; // esi
  PERESOURCE *v9; // rcx
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_BYTE *)(a1 + 8) = 1;
  *(_QWORD *)a1 = UserSessionState + 43520;
  v6 = W32GetUserSessionState(v5, v4);
  *(_BYTE *)(a1 + 24) = 0;
  v7 = a1;
  *(_QWORD *)(a1 + 16) = v6 + 43560;
  *(_QWORD *)(a1 + 32) = 0LL;
  v8 = 0;
  *(_BYTE *)(a1 + 40) = 0;
  do
  {
    v9 = *(PERESOURCE **)v7;
    if ( !*(_QWORD *)v7 )
    {
      goto LABEL_6;
    }
    if ( *(_BYTE *)(v7 + 8) )
    {
      if ( !tagDomLock::IsLockedExclusive(v9) )
      {
        tagDomLock::LockExclusive(*(PERESOURCE **)v7);
        goto LABEL_6;
      }
LABEL_8:
      *(_QWORD *)v7 = 0LL;
      goto LABEL_6;
    }
    if ( tagDomLock::IsLockedExclusive(v9) || tagDomLock::IsLockedShared(*(PERESOURCE **)v7) )
    {
      goto LABEL_8;
    }
    ExEnterCriticalRegionAndAcquireResourceShared(**(PERESOURCE **)v7);
LABEL_6:
    ++v8;
    v7 += 16LL;
  }
  while ( !v8 );
  result = a1;
  *(_BYTE *)(a1 + 40) = 1;
  return result;
}
