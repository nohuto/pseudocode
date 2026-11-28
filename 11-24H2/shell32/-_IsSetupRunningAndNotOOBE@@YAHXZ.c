/*
 * XREFs of ?_IsSetupRunningAndNotOOBE@@YAHXZ @ 0x180532060
 * Callers:
 *     ?_CreateSharedHandleACL@@YAJHKPEAPEAX@Z @ 0x18001C218 (-_CreateSharedHandleACL@@YAJHKPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 _IsSetupRunningAndNotOOBE(void)
{
  int v0; // edi
  unsigned int v1; // ebx
  int Data; // [rsp+50h] [rbp+20h] BYREF
  DWORD cbData; // [rsp+58h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+30h] BYREF

  v0 = `_IsSetupRunningAndNotOOBE'::`2'::s_tSetup;
  v1 = 0;
  if ( !`_IsSetupRunningAndNotOOBE'::`2'::s_tSetup )
  {
    hKey = 0LL;
    v0 = 2;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, 0x20019u, &hKey) )
    {
      Data = 0;
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"SystemSetupInProgress", 0LL, 0LL, (LPBYTE)&Data, &cbData) )
      {
        if ( Data )
        {
          cbData = 4;
          if ( RegQueryValueExW(hKey, L"OOBEInProgress", 0LL, 0LL, (LPBYTE)&Data, &cbData) || !Data )
            v0 = 1;
        }
      }
      RegCloseKey(hKey);
    }
    `_IsSetupRunningAndNotOOBE'::`2'::s_tSetup = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
