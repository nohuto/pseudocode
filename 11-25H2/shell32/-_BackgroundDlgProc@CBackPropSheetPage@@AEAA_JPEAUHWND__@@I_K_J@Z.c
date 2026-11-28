/*
 * XREFs of ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18051849C
 * Callers:
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180517780 (-BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z @ 0x1804F0230 (-IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x1804F67F0 (-OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z.c)
 *     ?OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z @ 0x1804F6B88 (-OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z.c)
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z @ 0x1804F6D14 (-OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z.c)
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ @ 0x1804F6DE0 (-Release@CDesktopIconPropSheetPage@@UEAAKXZ.c)
 *     ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x180518100 (-ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z.c)
 *     ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x180518D78 (-_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x18051940C (-_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z @ 0x180519564 (-_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_BackgroundDlgProc(
        IUnknown **this,
        HWND wParam,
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
  int v17[10]; // [rsp+30h] [rbp-28h] BYREF
  int v18; // [rsp+70h] [rbp+18h] BYREF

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
        CDesktopIconPropSheetPage::OnSettingChange(v15, wParam, pszStr1);
      goto LABEL_22;
    case 0x4E:
      v14 = (CDesktopIconPropSheetPage *)this[696];
      if ( v14 )
        CDesktopIconPropSheetPage::OnNotify(v14, wParam, a4, (struct tagNMHDR *)pszStr1);
      return (int)CBackPropSheetPage::_OnNotify((CBackPropSheetPage *)this, (struct tagNMHDR *)pszStr1);
    case 0x7E:
      goto LABEL_22;
    case 0x110:
      CBackPropSheetPage::_OnInitDialog((CBackPropSheetPage *)this, wParam);
      CBackPropSheetPage::_InitIconDialog((IUnknown *)this, v13);
      return 1LL;
    case 0x111:
      v10 = (CDesktopIconPropSheetPage *)this[696];
      if ( v10 )
      {
        CDesktopIconPropSheetPage::OnCommand(v10, wParam, a3, a4);
        v11 = (CDesktopIconPropSheetPage *)this[696];
        v18 = 0;
        v17[0] = 0;
        if ( (int)CDesktopIconPropSheetPage::IsDirty(
                    v11,
                    (struct IPropertyBag *)((unsigned __int64)(this + 6) & -(__int64)(this != 0LL)),
                    &v18,
                    v17) >= 0
          && (v18 || v17[0]) )
        {
          Parent = GetParent(wParam);
          SendMessageW(Parent, 0x468u, (WPARAM)wParam, 0LL);
        }
      }
      break;
    case 0x30F:
    case 0x311:
LABEL_22:
      v5 = 1LL;
      SHPropagateMessage(wParam, v7, a4, pszStr1, 1);
      return v5;
    default:
      return v5;
  }
  return v5;
}
