/*
 * XREFs of ?DxgkEngGetDCApiExt@@YAPEAUHDC__@@PEAUHWND__@@PEAPEAU1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgkEngGetDCApiExt(HWND a1, HDC *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  int (*v7)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 (__fastcall *v12)(HWND, HDC *); // rax

  v6 = 0LL;
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 128LL);
  if ( v7 )
  {
    if ( v7() >= 0 )
    {
      v12 = *(__int64 (__fastcall **)(HWND, HDC *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 24)
                                                  + 136LL);
      if ( v12 )
      {
        return v12(a1, a2);
      }
    }
  }
  return v6;
}
