/*
 * XREFs of SetSystemEnvironmentVariables @ 0x1801BFF7C
 * Callers:
 *     RegenerateUserEnvironment @ 0x180248200 (RegenerateUserEnvironment.c)
 * Callees:
 *     ExpandUserEnvironmentStrings @ 0x180167810 (ExpandUserEnvironmentStrings.c)
 *     SetUserEnvironmentVariable @ 0x18016DBCC (SetUserEnvironmentVariable.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall SetSystemEnvironmentVariables(PWSTR *Environment)
{
  int v2; // r14d
  unsigned int v3; // edi
  LSTATUS v4; // eax
  bool v5; // sf
  unsigned __int64 v6; // rbx
  char *v7; // rsi
  unsigned int v8; // r12d
  DWORD v9; // r15d
  DWORD v10; // edx
  unsigned __int64 v11; // rax
  DWORD i; // ebx
  unsigned __int64 v13; // rax
  char *v14; // r14
  BYTE *lpcbMaxClassLen; // [rsp+38h] [rbp-D0h]
  __int64 v17; // [rsp+68h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  DWORD cbData; // [rsp+80h] [rbp-88h] BYREF
  DWORD cchValueName; // [rsp+84h] [rbp-84h] BYREF
  DWORD Type; // [rsp+88h] [rbp-80h] BYREF
  DWORD cbMaxValueLen[3]; // [rsp+8Ch] [rbp-7Ch] BYREF
  WCHAR ValueName[264]; // [rsp+98h] [rbp-70h] BYREF

  v2 = 0;
  hKey = 0LL;
  v3 = 0;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Control\\Session Manager\\Environment",
         0,
         0x20019u,
         &hKey);
  v5 = v4 < 0;
  if ( v4 > 0 )
    v5 = 1;
  if ( !v5 )
  {
    v3 = 1;
    cbMaxValueLen[0] = 0;
    if ( RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, cbMaxValueLen, 0LL, 0LL) < 0 )
      LODWORD(v6) = 4096;
    else
      v6 = ((unsigned __int64)cbMaxValueLen[0] + 1) >> 1;
    v7 = (char *)LocalAlloc(0x40u, 2LL * (unsigned int)v6);
    if ( v7 )
    {
      Type = 0;
      v8 = 4096;
      v9 = 2 * v6;
      lpcbMaxClassLen = (BYTE *)v7;
      if ( (unsigned int)v6 < 0x1000 )
        v8 = v6;
      v10 = 0;
      while ( 1 )
      {
        cbData = 2 * v6;
        cchValueName = 260;
        if ( RegEnumValueW(hKey, v10, ValueName, &cchValueName, 0LL, &Type, lpcbMaxClassLen, &cbData) )
          break;
        if ( cchValueName && Type == 1 && cbData >= 2 )
        {
          v11 = ((unsigned __int64)cbData + 1) >> 1;
          if ( (unsigned int)v11 >= v8 )
            LODWORD(v11) = v8;
          *(_WORD *)&v7[2 * (unsigned int)(v11 - 1)] = 0;
          SetUserEnvironmentVariable(Environment, ValueName, v7, 1);
        }
        v10 = ++v2;
        lpcbMaxClassLen = (BYTE *)v7;
      }
      for ( i = 0; ; ++i )
      {
        cchValueName = 260;
        cbData = v9;
        if ( RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)v7, &cbData) )
          break;
        if ( cchValueName && Type == 2 && cbData >= 2 )
        {
          LODWORD(v17) = 0;
          v13 = ((unsigned __int64)cbData + 1) >> 1;
          hMem = 0LL;
          if ( (unsigned int)v13 >= v8 )
            LODWORD(v13) = v8;
          *(_WORD *)&v7[2 * (unsigned int)(v13 - 1)] = 0;
          ExpandUserEnvironmentStrings(*Environment, (const WCHAR *)v7, (PWCH *)&hMem, (int *)&v17);
          v14 = (char *)hMem;
          if ( !hMem )
          {
            v3 = 0;
            break;
          }
          if ( (int)v17 >= 4096 )
            *((_WORD *)hMem + 4095) = 0;
          SetUserEnvironmentVariable(Environment, ValueName, v14, 1);
          LocalFree(v14);
        }
      }
      LocalFree(v7);
    }
    RegCloseKey(hKey);
  }
  return v3;
}
