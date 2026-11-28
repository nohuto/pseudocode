/*
 * XREFs of ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x1803212A0
 * Callers:
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180321448 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall RegGetStringAndRealloc(HKEY hkey, LPCWSTR pszValue, unsigned __int16 **a3, unsigned int *a4)
{
  _WORD *v4; // rax
  unsigned int v9; // edi
  unsigned __int16 *v10; // rax
  DWORD uBytes; // [rsp+30h] [rbp-48h] BYREF
  DWORD uBytes_4; // [rsp+34h] [rbp-44h] BYREF

  v4 = *a3;
  uBytes_4 = 0;
  *v4 = 0;
  uBytes = *a4;
  v9 = SHQueryValueExW(hkey, pszValue, 0LL, &uBytes_4, *a3, &uBytes);
  if ( v9 == 234 )
  {
    v10 = (unsigned __int16 *)LocalReAlloc(*a3, uBytes, 2u);
    if ( v10 )
    {
      *a3 = v10;
      *a4 = uBytes;
      return (unsigned int)SHQueryValueExW(hkey, pszValue, 0LL, &uBytes_4, *a3, &uBytes);
    }
  }
  return v9;
}
