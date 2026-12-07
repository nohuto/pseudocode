/*
 * XREFs of _lambda_4564511ce45ced87c482b72ba2c44d94_::operator()
 * Callers:
 *     _lambda_4564511ce45ced87c482b72ba2c44d94_::_lambda_invoker_cdecl_
 * Callees:
 *     ?GetShellSpecialWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 */

bool __fastcall lambda_4564511ce45ced87c482b72ba2c44d94_::operator()(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  const struct tagWND *ShellSpecialWindow; // rdi
  __int128 v9; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 20064) == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 472LL) )
  {
    v5 = *(unsigned int *)(*(_QWORD *)(a2 + 40) + 236LL);
    if ( (_DWORD)v5 != 2 && (_DWORD)v5 != 16 )
    {
      UserSessionState = W32GetUserSessionState(v5);
      ShellSpecialWindow = (const struct tagWND *)ShellWindowManagement::GetShellSpecialWindow(
                                                    *(_QWORD *)(UserSessionState + 20328),
                                                    0);
      if ( IsWindowActivateable(ShellSpecialWindow) )
      {
        *(_QWORD *)&v9 = ShellSpecialWindow;
        *((_QWORD *)&v9 + 1) = 5LL;
        *a3 = v9;
      }
    }
  }
  return *(_QWORD *)a3 != 0LL;
}
