/*
 * XREFs of SetEnvironmentVariables @ 0x180160498
 * Callers:
 *     RegenerateUserEnvironment @ 0x180244B20 (RegenerateUserEnvironment.c)
 * Callees:
 *     ExpandUserEnvironmentStrings @ 0x180160840 (ExpandUserEnvironmentStrings.c)
 *     SetUserEnvironmentVariable @ 0x180165A28 (SetUserEnvironmentVariable.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     BuildEnvironmentPath @ 0x180244174 (BuildEnvironmentPath.c)
 */

__int64 __fastcall SetEnvironmentVariables(PWSTR *Environment, const WCHAR *a2)
{
  DWORD v3; // esi
  unsigned int v4; // r12d
  LSTATUS v5; // eax
  bool v6; // sf
  unsigned int v7; // r14d
  unsigned __int64 v8; // rbx
  BYTE *v9; // rdi
  DWORD i; // edx
  unsigned __int64 v11; // rax
  DWORD j; // esi
  unsigned __int64 v13; // rax
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  DWORD cbData; // [rsp+78h] [rbp-88h] BYREF
  DWORD cchValueName; // [rsp+7Ch] [rbp-84h] BYREF
  DWORD Type; // [rsp+80h] [rbp-80h] BYREF
  DWORD cbMaxValueLen[3]; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR pszStr1[264]; // [rsp+90h] [rbp-70h] BYREF

  v3 = 0;
  hKey = 0LL;
  v4 = 0;
  v5 = RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 0x20019u, &hKey);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( !v6 )
  {
    cbMaxValueLen[0] = 0;
    v7 = 4096;
    if ( RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, cbMaxValueLen, 0LL, 0LL) < 0 )
      LODWORD(v8) = 4096;
    else
      v8 = ((unsigned __int64)cbMaxValueLen[0] + 1) >> 1;
    v9 = (BYTE *)LocalAlloc(0x40u, 2LL * (unsigned int)v8);
    if ( v9 )
    {
      Type = 0;
      v4 = 1;
      if ( (unsigned int)v8 < 0x1000 )
        v7 = v8;
      for ( i = 0; ; i = v3 )
      {
        cbData = 2 * v8;
        cchValueName = 260;
        if ( RegEnumValueW(hKey, i, pszStr1, &cchValueName, 0LL, &Type, v9, &cbData) )
          break;
        if ( cchValueName && Type == 1 && cbData >= 2 )
        {
          v11 = ((unsigned __int64)cbData + 1) >> 1;
          if ( (unsigned int)v11 >= v7 )
            LODWORD(v11) = v7;
          *(_WORD *)&v9[2 * (unsigned int)(v11 - 1)] = 0;
          if ( StrCmpICW(pszStr1, L"Path") && StrCmpICW(pszStr1, L"LibPath") && StrCmpICW(pszStr1, L"Os2LibPath") )
            SetUserEnvironmentVariable(Environment, pszStr1, (unsigned __int16 *)v9);
          else
            BuildEnvironmentPath(Environment);
        }
        ++v3;
      }
      for ( j = 0; ; ++j )
      {
        cchValueName = 260;
        cbData = 2 * v8;
        if ( RegEnumValueW(hKey, j, pszStr1, &cchValueName, 0LL, &Type, v9, &cbData) )
          break;
        if ( cchValueName && Type == 2 && cbData >= 2 )
        {
          v13 = ((unsigned __int64)cbData + 1) >> 1;
          if ( (unsigned int)v13 >= v7 )
            LODWORD(v13) = v7;
          *(_WORD *)&v9[2 * (unsigned int)(v13 - 1)] = 0;
          ExpandUserEnvironmentStrings(*Environment);
          v4 = 0;
          break;
        }
      }
      LocalFree(v9);
    }
    RegCloseKey(hKey);
  }
  return v4;
}
