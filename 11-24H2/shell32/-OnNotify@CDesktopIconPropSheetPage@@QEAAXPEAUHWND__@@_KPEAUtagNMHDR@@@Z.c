/*
 * XREFs of ?OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z @ 0x1804E9F88
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050801C (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180275B4C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

void __fastcall CDesktopIconPropSheetPage::OnNotify(
        CDesktopIconPropSheetPage *this,
        HWND a2,
        __int64 a3,
        struct tagNMHDR *a4)
{
  BOOL v7; // ebp
  int i; // eax
  HWND DlgItem; // rax
  HWND v10; // rax
  HWND v11; // rax
  UINT v12; // eax

  if ( a3 == 30068 && a4->code == -101 )
  {
    v7 = 0;
    *((_DWORD *)this + 1343) = 0;
    for ( i = 0; (unsigned __int64)i < 5; i = *((_DWORD *)this + 1343) )
    {
      if ( (unsigned int)SendMessageW(*((HWND *)this + 659), 0x102Cu, i, 2LL) )
      {
        v7 = 1;
        break;
      }
      ++*((_DWORD *)this + 1343);
    }
    if ( *((_DWORD *)this + 1343) >= 5u )
      *((_DWORD *)this + 1343) = -1;
    DlgItem = GetDlgItem(a2, 30070);
    EnableWindow(DlgItem, v7);
    v10 = GetDlgItem(a2, 30071);
    EnableWindow(v10, v7);
  }
  if ( a4->code == -202 )
  {
    v11 = GetDlgItem(a2, 30072);
    if ( IsWindowVisible(v11) )
    {
      if ( *((_DWORD *)this + 1341) )
      {
        v12 = IsDlgButtonChecked(a2, 30072);
        SHRegSetBOOL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
          L"ThemeChangesDesktopIcons",
          v12 != 0);
        *((_DWORD *)this + 1341) = 0;
      }
    }
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"WindowsThemeElement");
  }
}
