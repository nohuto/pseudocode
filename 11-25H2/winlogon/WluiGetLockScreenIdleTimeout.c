/*
 * XREFs of WluiGetLockScreenIdleTimeout @ 0x1400400E0
 * Callers:
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140017CD0 (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 * Callees:
 *     <none>
 */

__int64 WluiGetLockScreenIdleTimeout()
{
  unsigned int v0; // ebx
  unsigned int Data; // [rsp+40h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp+10h] BYREF
  DWORD Type; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  hKey = 0LL;
  v0 = 30000;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI",
          0,
          0x20019u,
          &hKey) )
  {
    Type = 0;
    Data = 0;
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"IdleTimeout", 0LL, &Type, (LPBYTE)&Data, &cbData) )
      v0 = Data;
    RegCloseKey(hKey);
  }
  return v0;
}
