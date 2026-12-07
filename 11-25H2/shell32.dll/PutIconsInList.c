/*
 * XREFs of PutIconsInList
 * Callers:
 *     InitPickIconDlg
 *     PickIconDlgProc
 *     PutIconsInList
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _ShellMessageBoxTextScaled
 *     GetDefaultIconImageName
 *     IconFileExists
 *     PutIconsInList
 */

HCURSOR __fastcall PutIconsInList(__int64 a1)
{
  HWND v1; // rbx
  signed int Icon; // ebp
  _DWORD *v4; // rdi
  HCURSOR result; // rax
  HCURSOR CursorW; // rax
  HCURSOR v7; // r13
  HICON *v8; // rax
  HICON *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // r9
  HCURSOR v12; // rax
  HCURSOR v13; // r12
  __int64 i; // rdi
  int v15; // esi
  HMODULE LibraryW; // rax
  HMODULE v17; // rdi
  HWND DlgItem; // rax
  LPARAM lParam; // [rsp+20h] [rbp-48h]
  __int64 LangId; // [rsp+28h] [rbp-40h]
  LONG_PTR v21; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(HWND *)(a1 + 32);
  Icon = 0;
  SendDlgItemMessageW(v1, 12297, 0x184u, 0LL, 0LL);
  GetDlgItemTextW(v1, 12290, (LPWSTR)(a1 + 44), 260);
  StringCchCopyW((char *)(a1 + 564), 260LL, (char *)(a1 + 44));
  v4 = (_DWORD *)(a1 + 40);
  result = (HCURSOR)IconFileExists(a1);
  if ( !(_DWORD)result )
  {
    if ( !*v4 )
    {
      return result;
    }
    *v4 = 0;
    GetDefaultIconImageName((unsigned __int16 *)(a1 + 564));
  }
  StringCchCopyW((char *)(a1 + 44), 260LL, (char *)(a1 + 564));
  SetDlgItemTextW(v1, 12290, (LPCWSTR)(a1 + 44));
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = SetCursor(CursorW);
  v8 = (HICON *)LocalAlloc(0x40u, 0xFA0uLL);
  v9 = v8;
  if ( v8 )
  {
    Icon = ExtractIconExW((LPCWSTR)(a1 + 564), 0, v8, 0LL, 0x1F4u);
  }
  SetCursor(v7);
  if ( !Icon )
  {
    LangId = a1 + 564;
    if ( !*v4 )
    {
      return (HCURSOR)ShellMessageBoxTextScaled(v10, v1, (const WCHAR *)0x2212, v11, lParam, LangId);
    }
    *v4 = 0;
    ShellMessageBoxTextScaled(v10, v1, (const WCHAR *)0x2211, v11, lParam, LangId);
    GetDefaultIconImageName((unsigned __int16 *)(a1 + 44));
    SetDlgItemTextW(v1, 12290, (LPCWSTR)(a1 + 44));
    PutIconsInList(a1);
  }
  v12 = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v13 = SetCursor(v12);
  SendDlgItemMessageW(v1, 12297, 0xBu, 0LL, 0LL);
  if ( v9 )
  {
    if ( Icon > 0 )
    {
      for ( i = 0LL; i < Icon; SendDlgItemMessageW(v1, 12297, 0x180u, 0LL, (LPARAM)v9[i++]) )
      {
        ;
      }
    }
    LocalFree(v9);
  }
  if ( *(int *)(a1 + 28) < 0 )
  {
    LibraryW = LoadLibraryW((LPCWSTR)(a1 + 564));
    v17 = LibraryW;
    if ( !LibraryW )
    {
LABEL_20:
      SendDlgItemMessageW(v1, 12297, 0x186u, 0LL, 0LL);
      goto LABEL_21;
    }
    HIDWORD(v21) = -*(_DWORD *)(a1 + 28);
    LODWORD(v21) = 0;
    EnumResourceNamesExW(LibraryW, (LPCWSTR)0xE, IconEnumProc, (LONG_PTR)&v21, 3u, 0);
    v15 = SendDlgItemMessageW(v1, 12297, 0x186u, (int)v21, 0LL);
    FreeLibrary(v17);
  }
  else
  {
    v15 = SendDlgItemMessageW(v1, 12297, 0x186u, *(int *)(a1 + 28), 0LL);
  }
  if ( v15 == -1 )
  {
    goto LABEL_20;
  }
LABEL_21:
  SendDlgItemMessageW(v1, 12297, 0xBu, 1uLL, 0LL);
  DlgItem = GetDlgItem(v1, 12297);
  InvalidateRect(DlgItem, 0LL, 1);
  return SetCursor(v13);
}
