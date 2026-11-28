/*
 * XREFs of Printer_LoadIconsW @ 0x18025CCA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall Printer_LoadIconsW(__int64 a1, HICON *a2, HICON *a3)
{
  __int16 uFlags; // [rsp+20h] [rbp-308h]
  LPCWSTR pszPath[2]; // [rsp+30h] [rbp-2F8h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2E8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  pszPath[0] = 0LL;
  uFlags = 0;
  if ( (int)ParsePrinterNameEx(a1, pszPath, 1LL, 0LL, uFlags) >= 0 )
  {
    memset_0(&psfi, 0, sizeof(psfi));
    if ( CoInitialize(0LL) >= 0 )
    {
      if ( a2 && SHGetFileInfoW(pszPath[0], 0, &psfi, 0x2B8u, 0x108u) )
        *a2 = psfi.hIcon;
      if ( a3 && SHGetFileInfoW(pszPath[0], 0, &psfi, 0x2B8u, 0x109u) )
        *a3 = psfi.hIcon;
      CoUninitialize();
    }
    ILFree((LPITEMIDLIST)pszPath[0]);
  }
  if ( a2 && !*a2 )
    GetStockIcon(SIID_PRINTER, 0x100u, a2);
  if ( a3 )
  {
    if ( !*a3 )
      GetStockIcon(SIID_PRINTER, 0x101u, a3);
  }
}
