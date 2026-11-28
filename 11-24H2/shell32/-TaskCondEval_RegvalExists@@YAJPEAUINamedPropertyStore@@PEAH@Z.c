/*
 * XREFs of ?TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DFF00
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_GetString @ 0x1801E81A4 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z @ 0x1803C5F0C (-GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z.c)
 */

__int64 __fastcall TaskCondEval_RegvalExists(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v3; // ebx
  int String; // edi
  LPCWSTR pszSubKey; // [rsp+30h] [rbp-30h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszValue; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  pv = 0LL;
  String = INamedPropertyStore_GetString((__int64 *)a1, (__int64)L"Regkey", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    pszValue = 0LL;
    String = INamedPropertyStore_GetString((__int64 *)a1, (__int64)L"Regval", (PWSTR *)&pszValue);
    if ( String >= 0 )
    {
      hkey = 0LL;
      pszSubKey = 0LL;
      if ( GetRegkey((PCNZWCH)pv, &hkey, &pszSubKey) )
        v3 = SHGetValueW(hkey, pszSubKey, pszValue, 0LL, 0LL, 0LL) == 0;
      CoTaskMemFree((LPVOID)pszValue);
    }
    CoTaskMemFree(pv);
  }
  *a2 = v3;
  return (unsigned int)String;
}
