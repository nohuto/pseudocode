/*
 * XREFs of ?GetManualOverride@@YAKXZ
 * Callers:
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@IEAAHH@Z
 *     ?_IsTabtipTypeEnabledForSession@CServiceModule@@IEBA_NPEAVCPenSession@@W4Id@@@Z
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 *     ?GetKeyboardSupportedManualOverride@CServiceModule@@MEAAKXZ
 * Callees:
 *     <none>
 */

__int64 GetManualOverride(void)
{
  unsigned int v0; // edi
  unsigned int v1; // ebx
  DWORD Type; // [rsp+50h] [rbp+20h] BYREF
  DWORD cbData; // [rsp+58h] [rbp+28h] BYREF
  unsigned int Data; // [rsp+60h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+38h] BYREF

  v0 = 0;
  hKey = 0LL;
  v1 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\TabletPC", 0, 0x20019u, &hKey) )
  {
    Type = 0;
    Data = 0;
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"AutoStart", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type == 4 && cbData == 4 )
    {
      v1 = Data;
    }
    RegCloseKey(hKey);
    if ( (v1 & 3) != 3 )
    {
      return v1;
    }
    return v0;
  }
  return v1;
}
