/*
 * XREFs of _lambda_835d1159a7428418a61937dd09f6b4c3_::operator() @ 0x1802DBE28
 * Callers:
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x1801A4794 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801439AC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 */

__int64 __fastcall lambda_835d1159a7428418a61937dd09f6b4c3_::operator()(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 result; // rax
  int v6; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = SetDarkModeForWindows::AllowDarkModeForWindow(
         **(SetDarkModeForWindows ***)a1,
         *(HWND *)(v1 + 720),
         *(_BYTE *)(v1 + 1568) == 0,
         0);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = SetPreferredAppMode(*(_BYTE *)(v1 + 1568) == 0);
    result = 0LL;
    ***(_DWORD ***)(a1 + 16) = v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x89D,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  return result;
}
