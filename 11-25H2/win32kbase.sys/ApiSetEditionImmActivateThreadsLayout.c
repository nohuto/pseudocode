/*
 * XREFs of ApiSetEditionImmActivateThreadsLayout
 * Callers:
 *     xxxInternalActivateKeyboardLayout
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionImmActivateThreadsLayout(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  int (*v7)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int (__fastcall *v12)(__int64, _QWORD, __int64); // rax

  v6 = 0;
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5624LL);
  if ( v7 )
  {
    if ( v7() >= 0 )
    {
      v12 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                    v9,
                                                                                    v8,
                                                                                    v10,
                                                                                    v11)
                                                                                + 48)
                                                                    + 5632LL);
      if ( v12 )
      {
        return v12(a1, 0LL, a3);
      }
    }
  }
  return v6;
}
