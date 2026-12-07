/*
 * XREFs of ?DestroyEventHookIfSupported@@YAXPEAUtagEVENTHOOK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_WINEVENT@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall DestroyEventHookIfSupported(struct tagEVENTHOOK *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (*v5)(void); // rax
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  void (__fastcall *v12)(struct tagEVENTHOOK *); // rax
  PERESOURCE *v13; // [rsp+20h] [rbp-48h] BYREF
  char v14; // [rsp+48h] [rbp-20h]

  v5 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 2888LL);
  if ( v5 )
  {
    v7 = v5();
  }
  else
  {
    v7 = -1073741637;
  }
  if ( v7 >= 0 )
  {
    DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_WINEVENT>::ObjectLockRecursive<>::ObjectLockRecursive<>(
      (__int64)&v13,
      v6);
    v12 = *(void (__fastcall **)(struct tagEVENTHOOK *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48)
                                                       + 2896LL);
    if ( v12 )
    {
      v12(a1);
    }
    if ( v14 )
    {
      if ( v13 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(*v13);
      }
    }
  }
}
