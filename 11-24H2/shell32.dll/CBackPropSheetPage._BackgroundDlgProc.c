/*
 * XREFs of ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z
 *     ?IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z
 *     ?OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ
 *     ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z
 */

__int64 __fastcall CBackPropSheetPage::_BackgroundDlgProc(
        IUnknown **this,
        WCHAR *wParam,
        __int64 a3,
        __int64 a4,
        WCHAR *pszStr1)
{
  __int64 v5; // rbx
  unsigned int v7; // r14d
  CDesktopIconPropSheetPage *v10; // rcx
  CDesktopIconPropSheetPage *v11; // rcx
  HWND Parent; // rax
  HWND v13; // rdx
  CDesktopIconPropSheetPage *v14; // rcx
  CDesktopIconPropSheetPage *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-38h]
  int v18[10]; // [rsp+30h] [rbp-28h] BYREF
  int v19; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0LL;
  v7 = a3;
  switch ( (_DWORD)a3 )
  {
    case 2:
      if ( this[696] )
      {
        ReleaseActiveDesktop(&g_pActiveDesk);
        ReleaseActiveDesktop(&g_pActiveDeskAdv);
        IUnknown_SetSite(this[696], 0LL);
        CDesktopIconPropSheetPage::Release((CDesktopIconPropSheetPage *)this[696]);
      }
      break;
    case 0x15:
      goto LABEL_22;
    case 0x1A:
      v15 = (CDesktopIconPropSheetPage *)this[696];
      if ( v15 )
      {
        CDesktopIconPropSheetPage::OnSettingChange(v15, (HWND)wParam, pszStr1);
      }
      goto LABEL_22;
    case 0x4E:
      v14 = (CDesktopIconPropSheetPage *)this[696];
      if ( v14 )
      {
        CDesktopIconPropSheetPage::OnNotify(v14, (HWND)wParam, a4, (struct tagNMHDR *)pszStr1);
      }
      return (int)CBackPropSheetPage::_OnNotify((LPWSTR *)this, (struct tagNMHDR *)pszStr1);
    case 0x7E:
      goto LABEL_22;
    case 0x110:
      CBackPropSheetPage::_OnInitDialog((LPWSTR *)this, wParam);
      CBackPropSheetPage::_InitIconDialog((IUnknown *)this, v13);
      return 1LL;
    case 0x111:
      v10 = (CDesktopIconPropSheetPage *)this[696];
      if ( v10 )
      {
        CDesktopIconPropSheetPage::OnCommand(v10, (HWND)wParam, a3, a4);
        v11 = (CDesktopIconPropSheetPage *)this[696];
        v19 = 0;
        v18[0] = 0;
        if ( (int)CDesktopIconPropSheetPage::IsDirty(
                    v11,
                    (struct IPropertyBag *)((unsigned __int64)(this + 6) & -(__int64)(this != 0LL)),
                    &v19,
                    v18) >= 0
          && (v19 || v18[0]) )
        {
          Parent = GetParent((HWND)wParam);
          SendMessageW(Parent, 0x468u, (WPARAM)wParam, 0LL);
        }
      }
      break;
    case 0x30F:
    case 0x311:
LABEL_22:
      v5 = 1LL;
      LODWORD(v17) = 1;
      SHPropagateMessage((__int64)wParam, v7, a4, (__int64)pszStr1, v17);
      return v5;
    default:
      return v5;
  }
  return v5;
}
