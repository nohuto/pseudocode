/*
 * XREFs of ?_SaveDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x180509200
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x180507650 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CBackPropSheetPage::_SaveDesktopOptionsState(CBackPropSheetPage *this)
{
  int v1; // r12d
  _DWORD *v3; // rbx
  __int64 v4; // r15
  wchar_t **v5; // r14
  __int64 v6; // rdi
  unsigned int v7; // ebp
  _DWORD *v8; // r13
  HWND ShellWindow; // rax
  __int64 v11; // [rsp+30h] [rbp-468h]
  const WCHAR *v12; // [rsp+38h] [rbp-460h]
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR v14[264]; // [rsp+250h] [rbp-248h] BYREF

  v1 = 0;
  v11 = 2LL;
  v3 = (_DWORD *)((char *)this + 5396);
  v4 = 0LL;
  v5 = off_180642EC0;
  v6 = 0x3FFFFFFFFFFFFFE8LL;
  do
  {
    StringCchPrintfW(
      pszSubKey,
      260LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
      *v5);
    v7 = 0;
    v8 = &unk_180642E18;
    do
    {
      if ( v3[v6] )
      {
        v12 = (const WCHAR *)*((_QWORD *)v8 - 2);
        SHSetValueW(HKEY_CURRENT_USER, pszSubKey, v12, 4u, (char *)this + 8 * v4 + 8 * (int)v7 + 5296, 4u);
        v3[v6] = 0;
        v1 = 1;
        if ( *v8 )
        {
          if ( (*v3 & 0x100000) != 0 && !v3[v6 - 1] )
          {
            StringCchPrintfW(
              v14,
              260LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
              v12);
            *v3 &= ~0x100000u;
            SHSetValueW(HKEY_CURRENT_USER, v14, L"Attributes", 4u, (char *)this + 8 * (int)v7 + 5396, 4u);
          }
        }
      }
      ++v7;
      v8 += 8;
      v3 += 2;
    }
    while ( v7 < 6 );
    v4 += 6LL;
    v3 = (_DWORD *)((char *)this + 5396);
    v6 += 12LL;
    ++v5;
    --v11;
  }
  while ( v11 );
  if ( v1 )
  {
    ShellWindow = GetShellWindow();
    PostMessageW(ShellWindow, 0x111u, 0xA220uLL, 0LL);
  }
  *((_DWORD *)this + 1348) = 0;
  return 0LL;
}
