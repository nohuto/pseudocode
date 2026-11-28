/*
 * XREFs of PickIconDlgProc @ 0x180164C50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     BrowseForIconFile @ 0x1802462C0 (BrowseForIconFile.c)
 *     InitPickIconDlg @ 0x18024657C (InitPickIconDlg.c)
 *     NameChange @ 0x180246790 (NameChange.c)
 *     PutIconsInList @ 0x180246904 (PutIconsInList.c)
 */

__int64 __fastcall PickIconDlgProc(HWND hDlg, int a2, int a3, LONG_PTR a4)
{
  int v4; // edi
  __int64 v8; // r12
  int v9; // edx
  int v10; // ecx
  COLORREF SysColor; // eax
  DWORD Layout; // eax
  DWORD v13; // ebp
  int v15; // edx
  int v16; // edx
  int v17; // edx
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v19; // rbx
  INT_PTR v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  char *v23; // rcx
  int v24; // ebx
  __int64 v25; // kr08_8

  v4 = 0;
  v8 = 0LL;
  v9 = a2 - 43;
  if ( !v9 )
  {
    v10 = 13;
    if ( (*(_BYTE *)(a4 + 16) & 1) == 0 )
      v10 = 5;
    SysColor = GetSysColor(v10);
    SetBkColor(*(HDC *)(a4 + 32), SysColor);
    ExtTextOutW(*(HDC *)(a4 + 32), 0, 0, 2u, (const RECT *)(a4 + 40), 0LL, 0, 0LL);
    Layout = GetLayout(*(HDC *)(a4 + 32));
    v13 = Layout;
    if ( Layout )
      SetLayout(*(HDC *)(a4 + 32), Layout | 8);
    if ( *(int *)(a4 + 8) >= 0 )
    {
      v24 = (*(_DWORD *)(a4 + 44) + *(_DWORD *)(a4 + 52) - GetSystemMetrics(12)) / 2;
      v25 = *(_DWORD *)(a4 + 40) + *(_DWORD *)(a4 + 48) - GetSystemMetrics(11);
      DrawIcon(*(HDC *)(a4 + 32), v25 / 2, v24, *(HICON *)(a4 + 56));
    }
    if ( v13 )
      SetLayout(*(HDC *)(a4 + 32), v13);
    if ( (*(_BYTE *)(a4 + 16) & 0x10) != 0 )
      DrawFocusRect(*(HDC *)(a4 + 32), (const RECT *)(a4 + 40));
    return v8;
  }
  v15 = v9 - 1;
  if ( !v15 )
  {
    *(_DWORD *)(a4 + 12) = GetSystemMetrics(11) + 4;
    *(_DWORD *)(a4 + 16) = GetSystemMetrics(12) + 12;
    return v8;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    DestroyIcon(*(HICON *)(a4 + 24));
    return v8;
  }
  v17 = v16 - 227;
  if ( !v17 )
  {
    SetWindowLongPtrW(hDlg, 16, a4);
    InitPickIconDlg(hDlg);
    return v8;
  }
  if ( v17 != 1 )
    return v8;
  v8 = 1LL;
  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v19 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return v8;
  switch ( (unsigned __int16)a3 )
  {
    case 1u:
LABEL_30:
      if ( !(unsigned int)NameChange(v19) )
      {
        v21 = SendDlgItemMessageW(hDlg, 12297, 0x188u, 0LL, 0LL);
        v22 = *(int *)(v19 + 24);
        v23 = *(char **)(v19 + 16);
        if ( v21 >= 0 )
          v4 = v21;
        *(_DWORD *)(v19 + 28) = v4;
        StringCchCopyW(v23, v22, (char *)(v19 + 44));
        v20 = 0LL;
        goto LABEL_27;
      }
LABEL_37:
      PutIconsInList(v19);
      return v8;
    case 2u:
      v20 = -2147023673LL;
      goto LABEL_27;
    case 0x3000u:
      if ( !(unsigned int)BrowseForIconFile(WindowLongPtrW) )
        return v8;
      goto LABEL_37;
    case 0x3002u:
      if ( (unsigned int)NameChange(WindowLongPtrW) )
        SendDlgItemMessageW(hDlg, 12297, 0x186u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
      return v8;
    case 0x3009u:
      if ( (unsigned int)NameChange(WindowLongPtrW) )
        goto LABEL_37;
      if ( HIWORD(a3) != 2 )
        return v8;
      goto LABEL_30;
    case 0x3023u:
      v20 = 1LL;
LABEL_27:
      EndDialog(hDlg, v20);
      return v8;
  }
  return 0LL;
}
