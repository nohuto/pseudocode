/*
 * XREFs of ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180434120
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x18043281C (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 * Callees:
 *     SetWindowSubclass @ 0x18000F1B0 (SetWindowSubclass.c)
 *     ImageList_Destroy @ 0x180069FD8 (ImageList_Destroy.c)
 *     ImageList_Create @ 0x18006AFB4 (ImageList_Create.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180126AB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     Mirror_IsProcessRTL @ 0x18022DCF0 (Mirror_IsProcessRTL.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x180431DCC (-_ApplyCurrentScope@CScopeDialog@@AEAAJXZ.c)
 *     ?_ApplyUIInfo@CScopeDialog@@AEAAXXZ @ 0x180431EF8 (-_ApplyUIInfo@CScopeDialog@@AEAAXXZ.c)
 *     ?_InitExplorerBrowser@CScopeDialog@@AEAAJXZ @ 0x1804332FC (-_InitExplorerBrowser@CScopeDialog@@AEAAJXZ.c)
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x180433664 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 *     ?_LoadActionStrings@CScopeDialog@@AEAAJXZ @ 0x180433BE0 (-_LoadActionStrings@CScopeDialog@@AEAAJXZ.c)
 *     CreateMappedBitmap @ 0x18058BEC0 (CreateMappedBitmap.c)
 *     ImageList_AddMasked @ 0x18058C050 (ImageList_AddMasked.c)
 *     ImageList_SetBkColor @ 0x18058C128 (ImageList_SetBkColor.c)
 */

void __fastcall CScopeDialog::_OnInitDlg(CScopeDialog *this)
{
  HDPA *v2; // rcx
  BOOL v3; // eax
  signed int ActionStrings; // edx
  const WCHAR *v5; // rdx
  WPARAM v6; // rdi
  HWND DlgItem; // rax
  HWND v8; // rax
  HWND v9; // rax
  HWND v10; // rbp
  HWND v11; // rax
  COLORREF SysColor; // r15d
  struct _IMAGELIST *v13; // rax
  COLORREF v14; // edx
  int v15; // r14d
  HINSTANCE v16; // rcx
  LPCOLORMAP v17; // r9
  HBITMAP MappedBitmap; // rax
  HBITMAP v19; // rsi
  HWND v20; // rcx
  int v21; // [rsp+20h] [rbp-A8h]
  WCHAR Buffer[56]; // [rsp+30h] [rbp-98h] BYREF

  v2 = (HDPA *)((char *)this + 160);
  if ( !*v2 )
  {
    v3 = CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v2, 5);
    ActionStrings = !v3 ? 0x8007000E : 0;
    if ( !v3 )
      goto LABEL_22;
  }
  ActionStrings = CScopeDialog::_LoadActionStrings(this);
  if ( ActionStrings < 0 )
    goto LABEL_22;
  v5 = (const WCHAR *)*((_QWORD *)this + 12);
  if ( v5 )
    SetWindowTextW(*((HWND *)this + 6), v5);
  v6 = 1LL;
  DlgItem = GetDlgItem(*((HWND *)this + 6), 1);
  EnableWindow(DlgItem, 0);
  v8 = GetDlgItem(*((HWND *)this + 6), 265);
  EnableWindow(v8, 0);
  v9 = GetDlgItem(*((HWND *)this + 6), 264);
  EnableWindow(v9, 0);
  ActionStrings = CScopeDialog::_InitExplorerBrowser(this);
  if ( ActionStrings < 0 )
    goto LABEL_22;
  ActionStrings = CScopeDialog::_InitTree(this);
  if ( ActionStrings < 0 )
    goto LABEL_22;
  ActionStrings = CScopeDialog::_ApplyCurrentScope((HWND *)this);
  if ( ActionStrings < 0 )
    goto LABEL_22;
  *((_DWORD *)this + 28) = 0;
  if ( (*((_BYTE *)this + 88) & 0x20) == 0 )
  {
    v10 = GetDlgItem(*((HWND *)this + 6), 260);
    ActionStrings = SHAutoComplete(v10, 0x28u);
    if ( ActionStrings >= 0 )
    {
      SetWindowSubclass(v10, CScopeDialog::s_EditWndProc, 0x14uLL, *((_QWORD *)this + 6));
      SendMessageW(v10, 0xC5u, 0LL, 260LL);
      v11 = GetDlgItem(*((HWND *)this + 6), 259);
      EnableWindow(v11, 0);
      LoadStringW(g_hinst, 0x8053u, Buffer, 50);
      SendMessageW(v10, 0x1501u, 0LL, (LPARAM)Buffer);
      SendMessageW(v10, 0xC5u, 0x104uLL, 0LL);
      SysColor = GetSysColor(1);
      v13 = ImageList_Create(13, 13, 0x21u, 1, 0);
      *((_QWORD *)this + 22) = v13;
      if ( v13 )
      {
        v15 = 0;
        ImageList_SetBkColor(v13, v14);
        MappedBitmap = CreateMappedBitmap(v16, 650LL, 4u, v17, v21);
        v19 = MappedBitmap;
        if ( !MappedBitmap )
          goto LABEL_19;
        if ( ImageList_AddMasked(*((HIMAGELIST *)this + 22), MappedBitmap, SysColor) != -1 )
        {
          v15 = 1;
          if ( (unsigned int)Mirror_IsProcessRTL() || (GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000) != 0 )
            v6 = 2LL;
          SendMessageW(v10, 0xD3u, v6, 1245203LL);
        }
        DeleteObject(v19);
        if ( !v15 )
        {
LABEL_19:
          ImageList_Destroy(*((HIMAGELIST *)this + 22));
          *((_QWORD *)this + 22) = 0LL;
        }
      }
      goto LABEL_20;
    }
LABEL_22:
    v20 = (HWND)*((_QWORD *)this + 6);
    *((_DWORD *)this + 42) = ActionStrings;
    DestroyWindow(v20);
    return;
  }
LABEL_20:
  if ( *((_QWORD *)this + 27) )
    CScopeDialog::_ApplyUIInfo(this);
}
