/*
 * XREFs of GetRegisteredLocation @ 0x18059309C
 * Callers:
 *     HtmlHelpW @ 0x1805931CC (HtmlHelpW.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18009D73C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

_BOOL8 __fastcall GetRegisteredLocation(char *a1)
{
  BOOL v2; // ebx
  DWORD Type; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  BYTE Data[272]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = 0;
  hKey = 0LL;
  if ( RegOpenKeyExA(
         HKEY_CLASSES_ROOT,
         "CLSID\\{ADB880A6-D8FF-11CF-9377-00AA003B7A11}\\InprocServer32",
         0,
         0x20019u,
         &hKey) )
  {
    return 0LL;
  }
  cbData = 260;
  Type = 1;
  if ( !RegQueryValueExA(hKey, 0LL, 0LL, &Type, Data, &cbData) )
  {
    Data[259] = 0;
    if ( Type == 2 )
      LOBYTE(v2) = ExpandEnvironmentStringsA((LPCSTR)Data, a1, 0x104u) - 1 <= 0x103;
    else
      v2 = (int)StringCchCopyA(a1, 260LL, (const char *)Data) >= 0;
  }
  RegCloseKey(hKey);
  return v2;
}
