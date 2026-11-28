/*
 * XREFs of ?_GetUnderlineStyles@@YAKXZ @ 0x180478C94
 * Callers:
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x18000DD74 (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 _GetUnderlineStyles(void)
{
  unsigned int v0; // ebx
  int v1; // ecx
  int pvData; // [rsp+30h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-24h] BYREF
  WCHAR pszStr1[8]; // [rsp+38h] [rbp-20h] BYREF

  pcbData = 4;
  v0 = 0;
  pvData = 0;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"IconUnderline",
         24,
         0LL,
         &pvData,
         &pcbData) )
  {
    v1 = 2;
    pvData = 2;
  }
  else
  {
    v1 = pvData;
  }
  if ( v1 == 3 )
  {
    pcbData = 16;
    SHRegGetValueFromHKCUHKLM(
      L"Software\\Microsoft\\Internet Explorer\\Main",
      L"Anchor Underline",
      2,
      0LL,
      pszStr1,
      &pcbData);
    if ( StrCmpICW(pszStr1, L"hover") )
      v1 = StrCmpICW(pszStr1, L"no") == 0;
    else
      v1 = 2;
  }
  if ( v1 )
  {
    if ( v1 == 2 )
      return 2048;
  }
  else
  {
    return 6144;
  }
  return v0;
}
