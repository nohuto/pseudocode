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

__int64 ApiSetEditionGetProcessWindowStation()
{
  __int64 v0; // rbx
  int (*v1)(void); // rax
  __int64 (__fastcall *v3)(_QWORD); // rax

  v0 = 0LL;
  v1 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 840LL);
  if ( v1 )
  {
    if ( v1() >= 0 )
    {
      v3 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 848LL);
      if ( v3 )
      {
        return v3(0LL);
      }
    }
  }
  return v0;
}
