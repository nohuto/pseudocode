/*
 * XREFs of ?_IsMenuHandlerOptIn@@YA_NPEBG@Z @ 0x18002CA78
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x18002C430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char __fastcall _IsMenuHandlerOptIn(const unsigned __int16 *a1)
{
  char v1; // di
  LSTATUS Value; // ebx
  HKEY hKey; // [rsp+30h] [rbp-98h] BYREF
  WCHAR SubKey[56]; // [rsp+40h] [rbp-88h] BYREF

  v1 = 0;
  if ( (int)StringCchPrintfW(SubKey, 0x31uLL, L"CLSID\\%s", a1) >= 0 )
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
