/*
 * XREFs of _lambda_c0574904078797b636c570a12dbbf776_::operator() @ 0x1802D8D88
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3C78 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x18006F0CC (-InitializeDirectUI@@YAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1801AF0CC (-UnInitializeDirectUI@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_c0574904078797b636c570a12dbbf776_::operator()(HWND **a1)
{
  int v2; // eax
  unsigned __int8 v3; // al
  __int64 v4; // rcx
  unsigned __int8 v5; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = InitializeDirectUI();
  if ( v2 >= 0 )
  {
    v3 = ShouldAppsUseDarkMode(retaddr);
    FlushThemeHandles((v3 ^ 1LL) - 4);
    v5 = ShouldAppsUseDarkMode(v4);
    SendMessageW(**a1, 0x31Au, (v5 ^ 1LL) - 4, 3LL);
    UnInitializeDirectUI();
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x21A0,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v2);
  }
  return 0LL;
}
