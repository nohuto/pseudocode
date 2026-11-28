/*
 * XREFs of PutIconsInList @ 0x180246904
 * Callers:
 *     PickIconDlgProc @ 0x180164C50 (PickIconDlgProc.c)
 *     InitPickIconDlg @ 0x18024657C (InitPickIconDlg.c)
 *     PutIconsInList @ 0x180246904 (PutIconsInList.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     GetDefaultIconImageName @ 0x1802463E0 (GetDefaultIconImageName.c)
 *     IconFileExists @ 0x1802464A0 (IconFileExists.c)
 *     PutIconsInList @ 0x180246904 (PutIconsInList.c)
 *     _ShellMessageBoxTextScaled @ 0x180246CAC (_ShellMessageBoxTextScaled.c)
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
  HCURSOR v11; // rax
  HCURSOR v12; // r12
  __int64 i; // rdi
  int v14; // esi
  HMODULE LibraryW; // rax
  HMODULE v16; // rdi
  HWND DlgItem; // rax
  LONG_PTR v18; // [rsp+30h] [rbp-38h] BYREF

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
      return result;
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
    Icon = ExtractIconExW((LPCWSTR)(a1 + 564), 0, v8, 0LL, 0x1F4u);
  SetCursor(v7);
  if ( !Icon )
  {
    if ( !*v4 )
      return (HCURSOR)ShellMessageBoxTextScaled(v10, v1, 8722LL);
    *v4 = 0;
    ShellMessageBoxTextScaled(v10, v1, 8721LL);
    GetDefaultIconImageName((unsigned __int16 *)(a1 + 44));
    SetDlgItemTextW(v1, 12290, (LPCWSTR)(a1 + 44));
    PutIconsInList(a1);
  }
  v11 = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v12 = SetCursor(v11);
  SendDlgItemMessageW(v1, 12297, 0xBu, 0LL, 0LL);
  if ( v9 )
  {
    if ( Icon > 0 )
    {
      for ( i = 0LL; i < Icon; SendDlgItemMessageW(v1, 12297, 0x180u, 0LL, (LPARAM)v9[i++]) )
        ;
    }
    LocalFree(v9);
  }
  if ( *(int *)(a1 + 28) < 0 )
  {
    LibraryW = LoadLibraryW((LPCWSTR)(a1 + 564));
    v16 = LibraryW;
    if ( !LibraryW )
    {
LABEL_20:
      SendDlgItemMessageW(v1, 12297, 0x186u, 0LL, 0LL);
      goto LABEL_21;
    }
    HIDWORD(v18) = -*(_DWORD *)(a1 + 28);
    LODWORD(v18) = 0;
    EnumResourceNamesExW(LibraryW, (LPCWSTR)0xE, (ENUMRESNAMEPROCW)IconEnumProc, (LONG_PTR)&v18, 3u, 0);
    v14 = SendDlgItemMessageW(v1, 12297, 0x186u, (int)v18, 0LL);
    FreeLibrary(v16);
  }
  else
  {
    v14 = SendDlgItemMessageW(v1, 12297, 0x186u, *(int *)(a1 + 28), 0LL);
  }
  if ( v14 == -1 )
    goto LABEL_20;
LABEL_21:
  SendDlgItemMessageW(v1, 12297, 0xBu, 1uLL, 0LL);
  DlgItem = GetDlgItem(v1, 12297);
  InvalidateRect(DlgItem, 0LL, 1);
  return SetCursor(v12);
}
