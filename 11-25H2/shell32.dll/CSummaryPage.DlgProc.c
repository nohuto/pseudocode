/*
 * XREFs of ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_DialogDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?s_PropSheetDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ
 *     ?_SelectAll@CSummaryPage@@AEAAXXZ
 */

__int64 __fastcall CSummaryPage::DlgProc(
        HWND *this,
        HWND a2,
        int a3,
        WPARAM a4,
        const struct tagNMITEMACTIVATE *lParam)
{
  int v5; // edi
  INT_PTR v7; // rdx
  int v8; // r8d
  int v9; // r8d
  __int64 v10; // r8
  __int64 v11; // r8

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
  v10 = (unsigned int)(v9 - 71);
  if ( !(_DWORD)v10 )
  {
    return (int)CSummaryPage::_OnNotify((CSummaryPage *)this, (__int64)a2, v10, lParam);
  }
  v11 = (unsigned int)(v10 - 194);
  if ( !(_DWORD)v11 )
  {
    CSummaryPage::_OnInitDialog((CSummaryPage *)this, a2, v11);
    return v5;
  }
  if ( (_DWORD)v11 == 1 )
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
