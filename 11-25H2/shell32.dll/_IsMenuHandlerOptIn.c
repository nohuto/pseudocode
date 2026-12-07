/*
 * XREFs of ?_IsMenuHandlerOptIn@@YA_NPEBG@Z
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

char __fastcall _IsMenuHandlerOptIn(const unsigned __int16 *a1)
{
  char v1; // di
  LSTATUS Value; // ebx
  HKEY hKey; // [rsp+30h] [rbp-98h] BYREF
  WCHAR SubKey[56]; // [rsp+40h] [rbp-88h] BYREF

  v1 = 0;
  if ( (int)StringCchPrintfW(SubKey, 49LL, L"CLSID\\%s", a1) >= 0 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) )
    {
      Value = RegQueryValueExW(hKey, L"ContextMenuOptIn", 0LL, 0LL, 0LL, 0LL);
      RegCloseKey(hKey);
      return Value == 0;
    }
  }
  return v1;
}
