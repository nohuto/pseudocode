/*
 * XREFs of ?TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DFD10
 * Callers:
 *     ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x1801A0700 (-Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z.c)
 * Callees:
 *     INamedPropertyStore_GetString @ 0x1801E81A4 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z @ 0x1803C5F0C (-GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z.c)
 */

__int64 __fastcall TaskCondEval_RegvalEquals(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v3; // ebx
  int String; // esi
  LPCWSTR pszSubKey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpString2; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR pszValue; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pdwType; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcbData; // [rsp+6Ch] [rbp-94h] BYREF
  wchar_t Buffer[64]; // [rsp+70h] [rbp-90h] BYREF
  int Value[132]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = 0;
  pv = 0LL;
  String = INamedPropertyStore_GetString((__int64 *)a1, (__int64)L"Regkey", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    pszValue = 0LL;
    String = INamedPropertyStore_GetString((__int64 *)a1, (__int64)L"Regval", (PWSTR *)&pszValue);
    if ( String >= 0 )
    {
      lpString2 = 0LL;
      String = INamedPropertyStore_GetString((__int64 *)a1, (__int64)L"RegvalExpected", (PWSTR *)&lpString2);
      if ( String >= 0 )
      {
        hkey = 0LL;
        pszSubKey = 0LL;
        pdwType = 0;
        memset_0(Value, 0, 0x208uLL);
        pcbData = 520;
        if ( GetRegkey((PCNZWCH)pv, &hkey, &pszSubKey)
          && !SHRegGetValueW(hkey, pszSubKey, pszValue, 268435478, &pdwType, Value, &pcbData) )
        {
          if ( pdwType == 4 )
          {
            if ( _itow(Value[0], Buffer, 10) )
              v3 = lstrcmpW(Buffer, lpString2) == 0;
          }
          else if ( pdwType - 1 <= 1 )
          {
            v3 = lstrcmpW((LPCWSTR)Value, lpString2) == 0;
          }
        }
        CoTaskMemFree((LPVOID)lpString2);
      }
      CoTaskMemFree((LPVOID)pszValue);
    }
    CoTaskMemFree(pv);
  }
  *a2 = v3;
  return (unsigned int)String;
}
