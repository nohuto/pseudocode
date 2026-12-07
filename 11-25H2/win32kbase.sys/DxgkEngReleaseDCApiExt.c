/*
 * XREFs of ?DxgkEngReleaseDCApiExt@@YAHPEAUHDC__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgkEngReleaseDCApiExt(HDC a1, HDC a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  int (*v7)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int (__fastcall *v12)(HDC, HDC); // rax

  v6 = 0;
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 176LL);
  if ( v7 )
  {
    if ( v7() >= 0 )
    {
      v12 = *(unsigned int (__fastcall **)(HDC, HDC))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 24)
                                                    + 184LL);
      if ( v12 )
      {
        return v12(a1, a2);
      }
    }
  }
  return v6;
}
