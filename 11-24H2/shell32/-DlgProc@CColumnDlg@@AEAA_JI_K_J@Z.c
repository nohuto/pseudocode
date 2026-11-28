/*
 * XREFs of ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18045F6CC
 * Callers:
 *     ?s_DlgProc@CColumnDlg@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180460A20 (-s_DlgProc@CColumnDlg@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1802B3E7C (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x1802B7610 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ @ 0x18045F408 (-AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ.c)
 *     ?EnableDlgItem@@YAHPEAUHWND__@@IH@Z @ 0x18045FA5C (-EnableDlgItem@@YAHPEAUHWND__@@IH@Z.c)
 *     ?_InitListView@CColumnDlg@@AEAAXXZ @ 0x18045FDFC (-_InitListView@CColumnDlg@@AEAAXXZ.c)
 *     ?_MoveItem@CColumnDlg@@AEAAXH@Z @ 0x1804602DC (-_MoveItem@CColumnDlg@@AEAAXH@Z.c)
 *     ?_SaveState@CColumnDlg@@AEAAHXZ @ 0x180460540 (-_SaveState@CColumnDlg@@AEAAHXZ.c)
 *     ?_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z @ 0x1804607F8 (-_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z.c)
 */

_BOOL8 __fastcall CColumnDlg::DlgProc(HWND *this, int a2, WPARAM a3, int *p_lParam)
{
  const struct tagNMLISTVIEW *v4; // rbx
  CColumnDlg *v5; // rdi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int16 v12; // si
  unsigned int v13; // ebx
  bool v14; // zf
  int v15; // edx
  HWND v16; // rcx
  UINT v17; // edx
  HWND v18; // rcx
  UINT DlgItemInt; // eax
  int v20; // edx
  WPARAM iItem; // r8
  HWND v22; // rcx
  int v23; // eax
  HWND v24; // rcx
  int lParam; // [rsp+20h] [rbp-39h] BYREF
  int lParam_4; // [rsp+24h] [rbp-35h]
  _BYTE v27[4]; // [rsp+28h] [rbp-31h] BYREF
  int v28; // [rsp+2Ch] [rbp-2Dh]
  int v29; // [rsp+30h] [rbp-29h]
  __int64 v30; // [rsp+48h] [rbp-11h]

  v4 = (const struct tagNMLISTVIEW *)p_lParam;
  v5 = (CColumnDlg *)this;
  v6 = a2 - 2;
  if ( !v6 )
  {
    PropSheetAccAnnotation::ClearAllHwndAccProperties((PropSheetAccAnnotation *)(this + 6));
    return 1LL;
  }
  v7 = v6 - 3;
  if ( !v7 )
    goto LABEL_29;
  v8 = v7 - 16;
  if ( !v8 )
  {
    v16 = this[2];
    v17 = 21;
LABEL_46:
    SendMessageW(v16, v17, a3, (LPARAM)p_lParam);
    return 1LL;
  }
  v9 = v8 - 57;
  if ( v9 )
  {
    v10 = v9 - 194;
    if ( v10 )
    {
      if ( v10 != 1 )
        return 0LL;
      v12 = a3;
      if ( (unsigned __int16)a3 == 1 )
      {
        CColumnDlg::_SaveState((CColumnDlg *)this);
      }
      else if ( (unsigned __int16)a3 != 2 )
      {
        switch ( (unsigned __int16)a3 )
        {
          case 0x3EBu:
            v20 = -1;
            break;
          case 0x3ECu:
            v20 = 1;
            break;
          case 0x3EDu:
            if ( WORD1(a3) == 768 && !*((_DWORD *)this + 11) )
            {
              memset_0(v27, 0, 0x50uLL);
              lParam_4 = SendMessageW(*((HWND *)v5 + 2), 0x1042u, 0LL, 0LL);
              if ( lParam_4 != -1 )
              {
                v18 = (HWND)*((_QWORD *)v5 + 2);
                lParam = 4;
                if ( (unsigned int)SendMessageW(v18, 0x104Bu, 0LL, (LPARAM)&lParam) )
                {
                  DlgItemInt = GetDlgItemInt(*((HWND *)v5 + 1), 1005, 0LL, 0);
                  *(_DWORD *)(*((_QWORD *)v5 + 3) + 28 * v30 + 20) = -DlgItemInt;
                  *((_DWORD *)v5 + 9) = 1;
                }
              }
            }
            return 1LL;
          default:
            if ( (unsigned int)(unsigned __int16)a3 - 1006 <= 1 )
            {
              v13 = SendMessageW(this[2], 0x1042u, 0LL, 0LL);
              memset_0(&lParam, 0, 0x58uLL);
              v29 = 61440;
              v14 = v12 == 1006;
              a3 = v13;
LABEL_15:
              v15 = 0x2000;
              p_lParam = &lParam;
              if ( !v14 )
                v15 = 4096;
              v16 = (HWND)*((_QWORD *)v5 + 2);
              v28 = v15;
              v17 = 4139;
              goto LABEL_46;
            }
            return 1LL;
        }
        CColumnDlg::_MoveItem((CColumnDlg *)this, v20);
        return 1LL;
      }
      return EndDialog(*((HWND *)v5 + 1), 1LL);
    }
    CColumnDlg::_InitListView((CColumnDlg *)this);
    EnableDlgItem(*((HWND *)v5 + 1), 0x3EDu, 1);
    EnableDlgItem(*((HWND *)v5 + 1), 0x3EAu, 1);
    PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator((CColumnDlg *)((char *)v5 + 48), *((HWND *)v5 + 1));
    this = (HWND *)v5;
LABEL_29:
    CColumnDlg::AdjustDialogHeightToFitWithinMonitor(this);
    return 1LL;
  }
  if ( *((_DWORD *)this + 10) && !*((_DWORD *)this + 11) )
  {
    if ( p_lParam[4] == -100 )
    {
      if ( (p_lParam[10] & 8) != 0 && (p_lParam[8] & 3) != 0 )
        CColumnDlg::_UpdateDlgButtons((CColumnDlg *)this, (const struct tagNMLISTVIEW *)p_lParam);
      if ( (*(_BYTE *)(28 * v4->lParam + *((_QWORD *)v5 + 3) + 24) & 8) != 0 && (v4->uNewState & 0xF000) == 0x1000 )
      {
        MessageBeep(0x30u);
        SetWindowLongPtrW(*((HWND *)v5 + 1), 0, 1LL);
      }
      else if ( (v4->uChanged & 0xFFFFFFF7) != 0 || ((v4->uNewState ^ v4->uOldState) & 0xF000) != 0 )
      {
        v24 = (HWND)*((_QWORD *)v5 + 2);
        *((_DWORD *)v5 + 9) = 1;
        if ( (unsigned int)SendMessageW(v24, 0x102Cu, v4->iItem, 3LL) )
          CColumnDlg::_UpdateDlgButtons(v5, v4);
      }
      return 1LL;
    }
    if ( p_lParam[4] == -3 )
    {
      memset_0(&lParam, 0, 0x58uLL);
      iItem = v4->iItem;
      v22 = (HWND)*((_QWORD *)v5 + 2);
      v29 = 61440;
      v23 = SendMessageW(v22, 0x102Cu, iItem, 61440LL);
      a3 = v4->iItem;
      v14 = (v23 & 0xFFFFF000) == 4096;
      goto LABEL_15;
    }
  }
  return 1LL;
}
