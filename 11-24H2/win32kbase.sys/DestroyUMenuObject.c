/*
 * XREFs of DestroyUMenuObject
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HANDLEMANAGER@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HMMarkObjectDestroy
 *     HMUnlockObject
 */

__int64 __fastcall DestroyUMenuObject(__int64 BugCheckParameter2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  int (*v12)(void); // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int (__fastcall *v17)(__int64); // rax
  PERESOURCE *v18; // [rsp+20h] [rbp-48h] BYREF
  char v19; // [rsp+48h] [rbp-20h]

  v6 = 0;
  if ( IS_USERCRIT_OWNED_SHAREDONLY() )
  {
    DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HANDLEMANAGER>::ObjectLockRecursive<>::ObjectLockRecursive<>(
      (__int64)&v18,
      v2);
    _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 8));
    HMMarkObjectDestroy((int *)BugCheckParameter2, v7, v8);
    HMUnlockObject(BugCheckParameter2, v9, v10);
    if ( v19 )
    {
      if ( v18 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(*v18);
      }
    }
    return 1LL;
  }
  else
  {
    v12 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3, v2, v4, v5) + 48) + 2760LL);
    if ( v12 )
    {
      if ( v12() >= 0 )
      {
        v17 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13, v15, v16) + 48)
                                                     + 2768LL);
        if ( v17 )
        {
          return v17(BugCheckParameter2);
        }
      }
    }
    return v6;
  }
}
