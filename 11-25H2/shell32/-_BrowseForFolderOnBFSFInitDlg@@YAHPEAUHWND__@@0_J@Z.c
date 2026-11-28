/*
 * XREFs of ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x1802D1074
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0DF0 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ResourceCStrToStrW @ 0x1800F1E68 (ResourceCStrToStrW.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?AdjustDlgCaptionForFlags@@YAXPEAUHWND__@@I@Z @ 0x1802CF288 (-AdjustDlgCaptionForFlags@@YAXPEAUHWND__@@I@Z.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x1802CF320 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x1802CFE48 (-_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x1802D0118 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802D069C (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 */

__int64 __fastcall _BrowseForFolderOnBFSFInitDlg(HWND hWnd, HWND a2, LONG_PTR a3)
{
  HWND v3; // r14
  LONG_PTR v4; // rdi
  const WCHAR *v5; // rax
  WCHAR *v6; // rbx
  HWND DlgItem; // rax
  HWND v8; // rsi
  UINT uFlags; // ebx
  HWND v10; // rax
  bool v11; // zf
  HWND v12; // rbx
  HWND v13; // rcx
  HWND v14; // rax
  int v15; // eax
  const ITEMIDLIST *v16; // rcx
  const ITEMIDLIST *v17; // rax
  ITEMIDLIST *v18; // r15
  struct _TREEITEM *v19; // rax
  LPARAM v20; // rbx
  ITEMIDLIST *v21; // rcx
  const ITEMIDLIST *v22; // rax
  ITEMIDLIST *v23; // r13
  struct _TREEITEM *v24; // rax
  ITEMIDLIST *v25; // r12
  struct _TREEITEM *v26; // r15
  LONG x; // r14d
  const ITEMIDLIST *v28; // rdi
  const ITEMIDLIST *v29; // rax
  ITEMIDLIST *v30; // r12
  struct _TREEITEM *v31; // rbx
  tagNMTREEVIEWW v35; // [rsp+50h] [rbp-B0h] BYREF
  HIMAGELIST phimlSmall; // [rsp+F0h] [rbp-10h] BYREF
  LPARAM lParam[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v38; // [rsp+108h] [rbp+8h]
  __int128 v39; // [rsp+118h] [rbp+18h]
  LPARAM v40; // [rsp+128h] [rbp+28h]
  tagPOINT Points; // [rsp+130h] [rbp+30h] BYREF
  tagRECT Rect; // [rsp+138h] [rbp+38h] BYREF
  tagRECT v43; // [rsp+148h] [rbp+48h] BYREF

  v3 = hWnd;
  v4 = a3;
  v5 = ResourceCStrToStrW(g_hinst, *(const WCHAR **)(a3 + 32));
  v6 = (WCHAR *)v5;
  if ( v5 )
  {
    SetDlgItemTextW(v3, 14146, v5);
    LocalFree(v6);
  }
  if ( (GetWindowLongW(*(HWND *)v4, -20) & 0x400000) == 0 )
    SHSetWindowBits(v3, 4294967276LL, 0x400000LL, 0LL);
  SetWindowLongPtrW(v3, 16, v4);
  *(_QWORD *)(v4 + 64) = v3;
  DlgItem = GetDlgItem(v3, 14145);
  *(_QWORD *)(v4 + 72) = DlgItem;
  v8 = DlgItem;
  if ( DlgItem )
  {
    Points.x = 0;
    Points.y = 0;
    uFlags = 55;
    Rect = 0LL;
    GetClientRect(DlgItem, &Rect);
    MapWindowPoints(v8, v3, (LPPOINT)&Rect, 2u);
    v10 = GetDlgItem(v3, 14148);
    v11 = (*(_BYTE *)(v4 + 40) & 4) == 0;
    *(_QWORD *)(v4 + 80) = v10;
    if ( v11 )
    {
      v12 = GetDlgItem(v3, 14147);
      ShowWindow(v12, 0);
      MapWindowPoints(v12, v3, &Points, 1u);
      uFlags = 52;
      Rect.top = Points.y;
    }
    v13 = *(HWND *)(v4 + 80);
    if ( (*(_BYTE *)(v4 + 40) & 0x10) != 0 )
    {
      v43 = 0LL;
      GetClientRect(v13, &v43);
      SetWindowPos(*(HWND *)(v4 + 80), 0LL, Rect.left, Rect.top, 0, 0, 0x15u);
      uFlags = 52;
      Rect.top += v43.bottom + 4 * GetSystemMetrics(46) - v43.top;
      v14 = GetDlgItem(v3, 14148);
      SHAutoComplete(v14, 0x17u);
    }
    else
    {
      DestroyWindow(v13);
      *(_QWORD *)(v4 + 80) = 0LL;
    }
    phimlSmall = 0LL;
    if ( Shell_GetImageLists(0LL, &phimlSmall) )
      SendMessageW(v8, 0x1109u, 0LL, (LPARAM)phimlSmall);
    SetWindowTheme(v8, L"Explorer", 0LL);
    SendMessageW(v8, 0x112Cu, 4uLL, 4LL);
    v15 = SendMessageW(v8, 0x111Cu, 0LL, 0LL);
    SendMessageW(v8, 0x111Bu, v15 + 1, 0LL);
    SetWindowPos(v8, 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, uFlags);
  }
  v16 = *(const ITEMIDLIST **)(v4 + 8);
  if ( v16 )
  {
    if ( (unsigned __int64)v16 >= 0x10000 )
      v17 = ILClone(v16);
    else
      v17 = SHCloneSpecialIDList(0LL, (int)v16, 1);
    v18 = (ITEMIDLIST *)v17;
    if ( !v17 )
      goto LABEL_40;
    v19 = _BFSFAddItemToTree(v8, (struct _TREEITEM *)0xFFFFFFFFFFFF0000LL, 0LL, v17, 1);
    v20 = (LPARAM)v19;
    if ( v19 )
      SendMessageW(v8, 0x1102u, 2uLL, (LPARAM)v19);
    v21 = v18;
  }
  else
  {
    v22 = SHCloneSpecialIDList(0LL, 0, 0);
    v23 = (ITEMIDLIST *)v22;
    if ( !v22 )
    {
LABEL_40:
      EndDialog(v3, 0LL);
      return 0LL;
    }
    v24 = _BFSFAddItemToTree(v8, (struct _TREEITEM *)0xFFFFFFFFFFFF0000LL, 0LL, v22, 1);
    v20 = (LPARAM)v24;
    if ( v24 )
    {
      SendMessageW(v8, 0x1102u, 2uLL, (LPARAM)v24);
      phimlSmall = (HIMAGELIST)SHCloneSpecialIDList(0LL, 17, 0);
      v25 = (ITEMIDLIST *)phimlSmall;
      if ( phimlSmall )
      {
        Points.x = 0;
        v26 = (struct _TREEITEM *)SendMessageW(v8, 0x110Au, 4uLL, v20);
        if ( v26 )
        {
          x = Points.x;
          v28 = v25;
          do
          {
            if ( x )
              break;
            v29 = (const ITEMIDLIST *)_BFSFGetIDListFromTreeItem(v8, v26);
            v30 = (ITEMIDLIST *)v29;
            if ( v29 )
            {
              x = ILIsEqual(v29, v28);
              if ( x )
              {
                SendMessageW(v8, 0x1102u, 2uLL, (LPARAM)v26);
                SendMessageW(v8, 0x110Bu, 9uLL, (LPARAM)v26);
              }
              ILFree(v30);
            }
            v26 = (struct _TREEITEM *)SendMessageW(v8, 0x110Au, 1uLL, (LPARAM)v26);
          }
          while ( v26 );
          v4 = a3;
          v3 = hWnd;
          v25 = (ITEMIDLIST *)phimlSmall;
        }
        ILFree(v25);
      }
    }
    v21 = v23;
  }
  ILFree(v21);
  if ( !v20 )
    goto LABEL_40;
  memset_0(&v35, 0, sizeof(v35));
  v31 = (struct _TREEITEM *)SendMessageW(v8, 0x110Au, 9uLL, 0LL);
  if ( v31 )
  {
    lParam[0] = 4LL;
    lParam[1] = (LPARAM)v31;
    v40 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    SendMessageW(v8, 0x113Eu, 0LL, (LPARAM)lParam);
    v35.itemNew.lParam = v40;
    v35.itemNew.hItem = v31;
    _BFSFHandleSelChanged((struct BFSF *)v4, &v35);
  }
  AdjustDlgCaptionForFlags(v3, *(_DWORD *)(v4 + 40));
  BFSFCallback((struct BFSF *)v4, 1LL, 0LL);
  return 1LL;
}
