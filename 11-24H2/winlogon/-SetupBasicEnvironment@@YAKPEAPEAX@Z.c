/*
 * XREFs of ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x140003880
 * Callers:
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140003410 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140099D44 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x1400044C0 (-SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1400AC960 (_alloca_probe.c)
 */

__int64 __fastcall SetupBasicEnvironment(void **a1)
{
  unsigned __int32 v2; // ebx
  unsigned int v3; // edi
  int v4; // r9d
  DWORD cbData; // [rsp+30h] [rbp-1068h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-1060h] BYREF
  DWORD Type; // [rsp+40h] [rbp-1058h] BYREF
  unsigned int v9; // [rsp+44h] [rbp-1054h]
  WCHAR Dst[1032]; // [rsp+50h] [rbp-1048h] BYREF
  WCHAR Data[1032]; // [rsp+860h] [rbp-838h] BYREF

  cbData = 0;
  Type = 0;
  hKey = 0LL;
  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion", 0, 0x20019u, &hKey);
  if ( !v2 )
  {
    v3 = 0;
    v9 = 0;
    while ( v3 < 6 )
    {
      cbData = 2050;
      if ( !RegQueryValueExW(hKey, (LPCWSTR)off_1400E16E0[2 * v3], 0LL, &Type, (LPBYTE)Data, &cbData)
        && ExpandEnvironmentStringsW(Data, Dst, 0x401u) - 1 <= 0x3FF )
      {
        if ( a1 )
          SetUserEnvironmentVariable(a1, off_1400E16E0[2 * v3 + 1], (const unsigned __int16 *)Dst, v4);
        SetEnvironmentVariableW((LPCWSTR)off_1400E16E0[2 * v3 + 1], Dst);
      }
      v9 = ++v3;
    }
    v2 = 0;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
