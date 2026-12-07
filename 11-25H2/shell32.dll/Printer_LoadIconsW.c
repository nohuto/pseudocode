/*
 * XREFs of Printer_LoadIconsW
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall Printer_LoadIconsW(__int64 a1, HICON *a2, HICON *a3)
{
  __int64 uFlags; // [rsp+20h] [rbp-308h]
  LPCWSTR pszPath[2]; // [rsp+30h] [rbp-2F8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2E8h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  pszPath[0] = 0LL;
  LOWORD(uFlags) = 0;
  if ( (int)ParsePrinterNameEx(a1, (__int64)pszPath, 1LL, 0LL, uFlags) >= 0 )
  {
    memset_0(&psfi, 0, sizeof(psfi));
    if ( CoInitialize(0LL) >= 0 )
    {
      if ( a2 && SHGetFileInfoW(pszPath[0], 0, &psfi, 0x2B8u, 0x108u) )
      {
        *a2 = psfi.hIcon;
      }
      if ( a3 && SHGetFileInfoW(pszPath[0], 0, &psfi, 0x2B8u, 0x109u) )
      {
        *a3 = psfi.hIcon;
      }
      CoUninitialize();
    }
    ILFree((LPITEMIDLIST)pszPath[0]);
  }
  if ( a2 && !*a2 )
  {
    GetStockIcon(16LL, 256LL, (__int64)a2);
  }
  if ( a3 )
  {
    if ( !*a3 )
    {
      GetStockIcon(16LL, 257LL, (__int64)a3);
    }
  }
}
