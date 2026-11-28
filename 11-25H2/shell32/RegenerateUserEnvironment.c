/*
 * XREFs of RegenerateUserEnvironment @ 0x180244B20
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1801E77EC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     SHELL32_RegenerateUserEnvironment @ 0x18030AEB0 (SHELL32_RegenerateUserEnvironment.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SetEnvironmentVariables @ 0x180160498 (SetEnvironmentVariables.c)
 *     SetUserEnvironmentVariable @ 0x180165A28 (SetUserEnvironmentVariable.c)
 *     SetSystemEnvironmentVariables @ 0x1801BA19C (SetSystemEnvironmentVariables.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     AppendNTPathWithAutoexecPath @ 0x180244014 (AppendNTPathWithAutoexecPath.c)
 *     CopyVariableToUserEnvironment @ 0x180244350 (CopyVariableToUserEnvironment.c)
 *     GetUserNameAndDomain @ 0x1802443D8 (GetUserNameAndDomain.c)
 *     ProcessAutoexec @ 0x180244624 (ProcessAutoexec.c)
 *     StringCchPrintfW @ 0x1802450CC (StringCchPrintfW.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

__int64 __fastcall RegenerateUserEnvironment(PWSTR *a1, int a2)
{
  LPCWSTR *v4; // rbx
  __int64 v5; // rdi
  const WCHAR *v6; // rdx
  int v7; // eax
  int v8; // eax
  __int64 result; // rax
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL v11; // [rsp+58h] [rbp-A8h] BYREF
  PWSTR Environment; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hkey; // [rsp+68h] [rbp-98h] BYREF
  PWSTR OldEnvironment; // [rsp+70h] [rbp-90h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp-88h] BYREF
  WCHAR String[2]; // [rsp+7Ch] [rbp-84h] BYREF
  DWORD pdwType; // [rsp+80h] [rbp-80h] BYREF
  DWORD nSize; // [rsp+84h] [rbp-7Ch] BYREF
  DWORD dwDisposition; // [rsp+88h] [rbp-78h] BYREF
  WCHAR Buffer[16]; // [rsp+90h] [rbp-70h] BYREF
  wchar_t pszDest[40]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pvData[4112]; // [rsp+100h] [rbp+0h] BYREF
  char v23[4112]; // [rsp+1110h] [rbp+1010h] BYREF

  *a1 = 0LL;
  Environment = 0LL;
  OldEnvironment = 0LL;
  hMem = 0LL;
  v11 = 0LL;
  hkey = 0LL;
  dwDisposition = 0;
  pdwType = 0;
  pcbData = 0;
  nSize = 16;
  if ( RtlCreateEnvironment(0, &Environment) >= 0 )
  {
    CopyVariableToUserEnvironment(&Environment, L"SystemRoot");
    CopyVariableToUserEnvironment(&Environment, L"SystemDrive");
    CopyVariableToUserEnvironment(&Environment, L"ALLUSERSPROFILE");
    CopyVariableToUserEnvironment(&Environment, L"PUBLIC");
    CopyVariableToUserEnvironment(&Environment, L"ProgramData");
    if ( GetComputerNameW(Buffer, &nSize) )
      SetUserEnvironmentVariable(&Environment, L"COMPUTERNAME", (char *)Buffer, 1);
    if ( (unsigned int)GetUserNameAndDomain((WCHAR **)&hMem, (WCHAR **)&v11) )
    {
      SetUserEnvironmentVariable(&Environment, L"USERNAME", (char *)hMem, 1);
      SetUserEnvironmentVariable(&Environment, L"USERDOMAIN", (char *)v11, 1);
      LocalFree(hMem);
      LocalFree(v11);
    }
    CopyVariableToUserEnvironment(&Environment, L"USERDNSDOMAIN");
    CopyVariableToUserEnvironment(&Environment, L"HOMEDRIVE");
    CopyVariableToUserEnvironment(&Environment, L"HOMESHARE");
    CopyVariableToUserEnvironment(&Environment, L"HOMEPATH");
    CopyVariableToUserEnvironment(&Environment, L"USERPROFILE");
    CopyVariableToUserEnvironment(&Environment, L"APPDATA");
    CopyVariableToUserEnvironment(&Environment, L"LOCALAPPDATA");
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion", 0, 0x20019u, &hkey) )
    {
      v4 = (LPCWSTR *)off_18075B198;
      v5 = 6LL;
      do
      {
        v6 = *(v4 - 1);
        pcbData = 4098;
        if ( !SHQueryValueExW(hkey, v6, 0LL, &pdwType, pvData, &pcbData) )
        {
          SHExpandEnvironmentStringsW(pvData, v23, 2049LL);
          SetUserEnvironmentVariable(&Environment, *v4, v23, 1);
        }
        v4 += 2;
        --v5;
      }
      while ( v5 );
      RegCloseKey(hkey);
    }
    SetSystemEnvironmentVariables(&Environment);
    StringCchCopyW((char *)String, 2LL, (char *)L"1");
    if ( !RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &hkey,
            &dwDisposition) )
    {
      pcbData = 4;
      if ( SHQueryValueExW(hkey, L"ParseAutoexec", 0LL, &pdwType, String, &pcbData) )
      {
        v7 = lstrlenW(String);
        RegSetValueExW(hkey, L"ParseAutoexec", 0, 1u, (const BYTE *)String, 2 * v7 + 2);
      }
      RegCloseKey(hkey);
    }
    if ( String[0] == 49 )
      ProcessAutoexec(&Environment);
    SetEnvironmentVariables(&Environment, L"Environment");
    SetEnvironmentVariables(&Environment, L"Volatile Environment");
    AppendNTPathWithAutoexecPath(&Environment);
    if ( StringCchPrintfW(pszDest, 0x21uLL, L"Volatile Environment\\%lu", NtCurrentPeb()->SessionId) >= 0 )
      SetEnvironmentVariables(&Environment, pszDest);
    if ( !a2 )
      goto LABEL_23;
    RtlSetCurrentEnvironment(Environment, &OldEnvironment);
    if ( v8 >= 0 )
    {
      RtlDestroyEnvironment(OldEnvironment);
LABEL_23:
      result = 1LL;
      *a1 = Environment;
      return result;
    }
  }
  return 0LL;
}
