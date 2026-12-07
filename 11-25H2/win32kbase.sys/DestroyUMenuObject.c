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
  __int64 v8; // rdx
  __int64 v9; // r8
  int (*v11)(void); // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int (__fastcall *v16)(__int64); // rax
  PERESOURCE *v17; // [rsp+20h] [rbp-48h] BYREF
  char v18; // [rsp+48h] [rbp-20h]

  v6 = 0;
  if ( IS_USERCRIT_OWNED_SHAREDONLY() )
  {
    DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HANDLEMANAGER>::ObjectLockRecursive<>::ObjectLockRecursive<>(
      (__int64)&v17,
      v2);
    _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 8));
    HMMarkObjectDestroy((int *)BugCheckParameter2, v7);
    HMUnlockObject(BugCheckParameter2, v8, v9);
    if ( v18 )
    {
      if ( v17 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(*v17);
      }
    }
    return 1LL;
  }
  else
  {
    v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3, v2, v4, v5) + 48) + 2760LL);
    if ( v11 )
    {
      if ( v11() >= 0 )
      {
        v16 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, v12, v14, v15) + 48)
                                                     + 2768LL);
        if ( v16 )
        {
          return v16(BugCheckParameter2);
        }
      }
    }
    return v6;
  }
}
