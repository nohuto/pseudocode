/*
 * XREFs of ApiSetEditionGetProcessWindowStation
 * Callers:
 *     ?IsWinstaLessSession@@YA_NXZ
 *     _GetKeyboardLayout
 *     _GetKeyboardLayoutList
 *     NtUserActivateKeyboardLayout
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserUnloadKeyboardLayout
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionGetProcessWindowStation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  int (*v5)(void); // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 (__fastcall *v11)(_QWORD); // rax

  v4 = 0LL;
  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 840LL);
  if ( v5 )
  {
    if ( v5() >= 0 )
    {
      v11 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 48) + 848LL);
      if ( v11 )
      {
        return v11(0LL);
      }
    }
  }
  return v4;
}
