/*
 * XREFs of ?UnregisterTypeLibrary@@YAHPEBU_GUID@@@Z
 * Callers:
 *     ?Shell32RegTypeLib@@YAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall UnregisterTypeLibrary(const struct _GUID *a1)
{
  unsigned int v1; // ebx
  HKEY hKey; // [rsp+30h] [rbp-78h] BYREF
  WCHAR SubKey[40]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 0;
  hKey = 0LL;
  SHStringFromGUIDW((__int64)&LIBID_Shell32, (__int64)SubKey, 39LL);
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, L"TypeLib", 0, 0x10000u, &hKey) )
  {
    v1 = RegDeleteKeyExW(hKey, SubKey, 0, 0);
    RegCloseKey(hKey);
  }
  return v1;
}
