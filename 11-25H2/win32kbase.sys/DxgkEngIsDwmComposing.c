/*
 * XREFs of DxgkEngIsDwmComposing
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     IsDwmActive
 */

__int64 (*__fastcall DxgkEngIsDwmComposing(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  int (*v4)(void); // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  if ( a1 )
  {
    *a1 = 0;
  }
  v4 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 64LL);
  if ( v4 && v4() >= 0 )
  {
    return IsDwmActive(v6, v5, v7, v8);
  }
  else
  {
    return 0LL;
  }
}
