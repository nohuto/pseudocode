/*
 * XREFs of ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180411AF4
 * Callers:
 *     ?s_PropSheetDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801DADF0 (-s_PropSheetDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_DialogDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804140F0 (-s_DialogDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ @ 0x1801DB804 (-_ReleaseListviewData@CSummaryPage@@AEAAXXZ.c)
 *     ?_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x1804129A8 (-_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x180412E10 (-_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1804131D4 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x180413954 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_SelectAll@CSummaryPage@@AEAAXXZ @ 0x180414024 (-_SelectAll@CSummaryPage@@AEAAXXZ.c)
 */

__int64 __fastcall CSummaryPage::DlgProc(HWND *this, HWND a2, int a3, WPARAM a4, struct tagNMHDR *lParam)
{
  int v5; // edi
  INT_PTR v7; // rdx
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d

  v5 = 0;
  v7 = 2LL;
  v8 = a3 - 2;
  if ( !v8 )
  {
    CSummaryPage::_ReleaseListviewData((CSummaryPage *)this);
    SetWindowLongPtrW(a2, 16, 0LL);
    return v5;
  }
  v9 = v8 - 5;
  if ( !v9 )
  {
    SendMessageW(this[11], 7u, a4, (LPARAM)lParam);
    return v5;
  }
  v10 = v9 - 71;
  if ( !v10 )
    return (int)CSummaryPage::_OnNotify((CSummaryPage *)this, a2, 0, lParam);
  v11 = v10 - 194;
  if ( !v11 )
  {
    CSummaryPage::_OnInitDialog((CSummaryPage *)this, a2);
    return v5;
  }
  if ( v11 == 1 )
  {
    if ( (unsigned __int16)a4 == 1 )
    {
      CSummaryPage::_RemoveProperties((CSummaryPage *)this);
      v7 = 1LL;
    }
    else if ( (unsigned __int16)a4 != 2 )
    {
      if ( (unsigned __int16)a4 == 273 )
      {
        CSummaryPage::_SelectAll((CSummaryPage *)this);
      }
      else if ( (unsigned __int16)a4 == 274 || (unsigned __int16)a4 == 276 )
      {
        CSummaryPage::_EnableControls((CSummaryPage *)((unsigned int)(unsigned __int16)a4 - 274), a2);
      }
      return v5;
    }
    EndDialog(a2, v7);
  }
  return v5;
}
