/*
 * XREFs of _lambda_8edc180284e1eaa63714920e16b74f87_::operator()
 * Callers:
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall lambda_8edc180284e1eaa63714920e16b74f87_::operator()(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(*(_QWORD *)a1 + 1449LL) )
  {
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1480LL),
           *(_QWORD *)(*(_QWORD *)a1 + 1288LL),
           1,
           0);
    if ( v2 < 0 )
    {
      v3 = 4304LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v3,
        (__int64)"shell\\shell32\\autocomp.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1480LL),
           *(_QWORD *)(*(_QWORD *)a1 + 1296LL),
           1,
           0);
    if ( v2 < 0 )
    {
      v3 = 4305LL;
      goto LABEL_4;
    }
    v2 = SetDarkModeForWindows::AllowDarkModeForWindow(
           (SetDarkModeForWindows *)(*(_QWORD *)a1 + 1480LL),
           *(_QWORD *)(*(_QWORD *)a1 + 1304LL),
           1,
           0);
    if ( v2 < 0 )
    {
      v3 = 4306LL;
      goto LABEL_4;
    }
    SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1296LL), L"Explorer", 0LL);
    SetWindowTheme(*(HWND *)(*(_QWORD *)a1 + 1304LL), L"Explorer", 0LL);
  }
  return 0LL;
}
