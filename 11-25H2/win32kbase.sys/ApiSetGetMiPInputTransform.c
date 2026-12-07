/*
 * XREFs of ApiSetGetMiPInputTransform
 * Callers:
 *     NtUserGetPointerInputTransform
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetGetMiPInputTransform(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  int (*v7)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int (__fastcall *v13)(__int64, __int64); // rax

  v6 = 0;
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 6264LL);
  if ( v7 )
  {
    if ( v7() >= 0 )
    {
      v13 = *(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11)
                                                                        + 48)
                                                            + 6272LL);
      if ( v13 )
      {
        return v13(a1, a2);
      }
    }
  }
  return v6;
}
