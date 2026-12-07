/*
 * XREFs of ?SetupBasicEnvironment@@YAKPEAPEAX@Z
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z
 *     WinMain
 * Callees:
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall SetupBasicEnvironment(PWSTR *a1)
{
  unsigned __int32 v2; // ebx
  unsigned int v3; // edi
  DWORD cbData; // [rsp+30h] [rbp-1068h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-1060h] BYREF
  DWORD Type; // [rsp+40h] [rbp-1058h] BYREF
  unsigned int v8; // [rsp+44h] [rbp-1054h]
  WCHAR Dst[1032]; // [rsp+50h] [rbp-1048h] BYREF
  WCHAR Data[1032]; // [rsp+860h] [rbp-838h] BYREF

  cbData = 0;
  Type = 0;
  hKey = 0LL;
  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion", 0, 0x20019u, &hKey);
  if ( !v2 )
  {
    v3 = 0;
    v8 = 0;
    while ( v3 < 6 )
    {
      cbData = 2050;
      if ( !RegQueryValueExW(hKey, off_1400E16E0[2 * v3], 0LL, &Type, (LPBYTE)Data, &cbData)
        && ExpandEnvironmentStringsW(Data, Dst, 0x401u) - 1 <= 0x3FF )
      {
        if ( a1 )
        {
          SetUserEnvironmentVariable(a1, off_1400E16E0[2 * v3 + 1], (char *)Dst);
        }
        SetEnvironmentVariableW(off_1400E16E0[2 * v3 + 1], Dst);
      }
      v8 = ++v3;
    }
    v2 = 0;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return v2;
}
