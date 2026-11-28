/*
 * XREFs of ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z @ 0x1802D234C
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802D1A18 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateNewFolder@CBrowseForFolder@@AEAAHPEAUHWND__@@@Z @ 0x1802D1968 (-_CreateNewFolder@CBrowseForFolder@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_OnOK@CBrowseForFolder@@AEAAHXZ @ 0x1802D2E74 (-_OnOK@CBrowseForFolder@@AEAAHXZ.c)
 *     ?_OnSaveSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802D31D4 (-_OnSaveSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnCommand(HWND *this, HWND a2, int a3, HWND a4, unsigned int a5)
{
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  HWND v10; // rcx
  BOOL v11; // ebp
  HWND DlgItem; // rax
  CBrowseForFolder *v14; // rcx
  WCHAR String; // [rsp+20h] [rbp-28h] BYREF

  v7 = a3 - 1;
  if ( !v7 )
  {
    if ( (unsigned int)CBrowseForFolder::_OnOK((CBrowseForFolder *)this) )
    {
      CBrowseForFolder::_OnSaveSize(v14, a2);
      EndDialog(a2, 0LL);
      return 1LL;
    }
    return 0LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    CBrowseForFolder::_OnSaveSize((CBrowseForFolder *)this, a2);
    EndDialog(a2, 1LL);
    return 1LL;
  }
  v9 = v8 - 14146;
  if ( !v9 )
  {
    if ( a5 == 768 )
    {
      v10 = this[9];
      String = 1;
      GetDlgItemTextW(v10, 14148, &String, 4);
      v11 = String != 0;
      DlgItem = GetDlgItem(this[9], 1);
      EnableWindow(DlgItem, v11);
      *((_DWORD *)this + 14) = 1;
    }
    return 0LL;
  }
  if ( v9 != 2 )
    return 0LL;
  CBrowseForFolder::_CreateNewFolder((CBrowseForFolder *)this, a2);
  return 1LL;
}
