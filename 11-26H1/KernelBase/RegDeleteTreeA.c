/*
 * XREFs of RegDeleteTreeA @ 0x18010F5D0
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteTreeW @ 0x18006C790 (RegDeleteTreeW.c)
 */

LSTATUS __stdcall RegDeleteTreeA(HKEY hKey, LPCSTR lpSubKey)
{
  LSTATUS v3; // ebx
  _UNICODE_STRING lpSubKeya; // [rsp+20h] [rbp-18h] BYREF

  lpSubKeya = 0LL;
  if ( lpSubKey && *lpSubKey && !RtlCreateUnicodeStringFromAsciiz(&lpSubKeya, lpSubKey) )
    return 8;
  v3 = RegDeleteTreeW(hKey, lpSubKeya.Buffer);
  RtlFreeUnicodeString(&lpSubKeya);
  return v3;
}
