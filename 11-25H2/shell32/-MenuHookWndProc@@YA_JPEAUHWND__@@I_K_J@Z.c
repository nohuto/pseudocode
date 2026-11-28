/*
 * XREFs of ?MenuHookWndProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18056DB30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

WNDPROC *__fastcall MenuHookWndProc(HWND hWnd, UINT Msg, WPARAM a3, LPARAM a4)
{
  WNDPROC *result; // rax
  WNDPROC *v9; // rdi
  WNDPROC v10; // rcx
  HWND v11; // [rsp+30h] [rbp-48h] BYREF
  UINT v12; // [rsp+38h] [rbp-40h]
  int v13; // [rsp+3Ch] [rbp-3Ch]
  WPARAM wParam; // [rsp+40h] [rbp-38h]
  LPARAM lParam; // [rsp+48h] [rbp-30h]
  __int128 v16; // [rsp+50h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp-18h] BYREF

  result = (WNDPROC *)GetPropW(hWnd, L"MenuHookProp");
  v9 = result;
  if ( result )
  {
    v10 = result[1];
    v13 = 0;
    v17 = 0LL;
    v16 = 0LL;
    v11 = hWnd;
    v12 = Msg;
    wParam = a3;
    lParam = a4;
    if ( (*(unsigned int (__fastcall **)(WNDPROC, HWND *, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v11, &v17) )
      return (WNDPROC *)CallWindowProcW(*v9, hWnd, Msg, wParam, lParam);
    else
      return (WNDPROC *)v17;
  }
  return result;
}
