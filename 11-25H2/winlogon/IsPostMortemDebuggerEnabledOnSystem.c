/*
 * XREFs of IsPostMortemDebuggerEnabledOnSystem @ 0x1400A990C
 * Callers:
 *     WluiiShutdownImpl @ 0x1400192A4 (WluiiShutdownImpl.c)
 * Callees:
 *     <none>
 */

__int64 IsPostMortemDebuggerEnabledOnSystem()
{
  unsigned int v0; // edi
  LSTATUS Value; // ebx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AeDebug",
          0,
          0x20019u,
          &hKey) )
  {
    Value = RegQueryValueExW(hKey, L"Debugger", 0LL, 0LL, 0LL, 0LL);
    RegCloseKey(hKey);
    LOBYTE(v0) = Value != 2;
  }
  return v0;
}
