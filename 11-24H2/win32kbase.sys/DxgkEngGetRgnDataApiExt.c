/*
 * XREFs of ?DxgkEngGetRgnDataApiExt@@YAIPEAUHRGN__@@IPEAU_RGNDATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgkEngGetRgnDataApiExt(HRGN a1, __int64 a2, struct _RGNDATA *a3, __int64 a4)
{
  unsigned int v5; // esi
  unsigned int v7; // ebx
  int (*v8)(void); // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int (__fastcall *v13)(HRGN, _QWORD, struct _RGNDATA *); // rax

  v5 = a2;
  v7 = 0;
  v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 208LL);
  if ( v8 )
  {
    if ( v8() >= 0 )
    {
      v13 = *(unsigned int (__fastcall **)(HRGN, _QWORD, struct _RGNDATA *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                           v10,
                                                                                           v9,
                                                                                           v11,
                                                                                           v12)
                                                                                       + 24)
                                                                           + 216LL);
      if ( v13 )
      {
        return v13(a1, v5, a3);
      }
    }
  }
  return v7;
}
