/*
 * XREFs of ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z
 * Callers:
 *     ??0RdpShellExtensionHost@@QEAA@XZ
 *     ?TryOpenDirectHandlerRegistryKey@details@DirectLaunch@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z
 * Callees:
 *     ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z
 */

__int64 __fastcall CreateShellSessionSubKey(LPCWSTR lpSubKey, REGSAM samDesired, bool *a3, HKEY *a4)
{
  int v7; // ebx
  LSTATUS v8; // eax
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  bool *dwDisposition; // [rsp+90h] [rbp+18h] BYREF
  HKEY phkResult; // [rsp+98h] [rbp+20h] BYREF

  dwDisposition = a3;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  hKey = 0LL;
  v7 = CreateShellSessionKey((__int64)lpSubKey, &hKey);
  if ( v7 >= 0 )
  {
    phkResult = 0LL;
    LODWORD(dwDisposition) = 0;
    v8 = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, 1u, samDesired, 0LL, &phkResult, (LPDWORD)&dwDisposition);
    v7 = v8;
    if ( v8 > 0 )
    {
      v7 = (unsigned __int16)v8 | 0x80070000;
    }
    if ( v7 >= 0 )
    {
      if ( a4 )
      {
        *a4 = phkResult;
      }
      else
      {
        RegCloseKey(phkResult);
      }
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v7;
}
