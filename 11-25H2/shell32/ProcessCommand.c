/*
 * XREFs of ProcessCommand @ 0x18024488C
 * Callers:
 *     ProcessAutoexec @ 0x180244624 (ProcessAutoexec.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ExpandUserEnvironmentStrings @ 0x180160840 (ExpandUserEnvironmentStrings.c)
 *     SetUserEnvironmentVariable @ 0x180165A28 (SetUserEnvironmentVariable.c)
 */

__int64 __fastcall ProcessCommand(LPCCH lpMultiByteStr, PWSTR *Environment)
{
  unsigned int cchWideChar; // ebx
  WCHAR *lpWideCharStr; // rax
  WCHAR *v6; // r14
  WCHAR v7; // ax
  WCHAR *i; // r15
  WCHAR *v9; // rcx
  WCHAR *v11; // rbx
  WCHAR v12; // di
  __int64 v13; // r12
  char *v14; // rax
  WCHAR *v15; // rsi
  int v16; // eax
  const WCHAR *v17; // rdx
  WCHAR *v18; // rbp
  __int64 v19; // r15
  char *v20; // rax
  WCHAR *v21; // rdi
  WCHAR *v22; // rcx
  char *v23; // rbx
  int v24; // r9d
  const WCHAR *v25; // rdx
  int v26; // [rsp+80h] [rbp+18h] BYREF
  char *v27; // [rsp+88h] [rbp+20h] BYREF

  v26 = 0;
  cchWideChar = lstrlenA(lpMultiByteStr) + 1;
  lpWideCharStr = (WCHAR *)LocalAlloc(0x40u, 2LL * cchWideChar);
  v6 = lpWideCharStr;
  if ( !lpWideCharStr )
    return 0LL;
  MultiByteToWideChar(1u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar);
  v7 = *v6;
  for ( i = v6; ; v7 = *i )
  {
    if ( !v7 )
      goto LABEL_6;
    if ( v7 != 32 )
      break;
    ++i;
  }
  v11 = i;
  do
  {
    v12 = v7;
    if ( v7 == 32 )
      break;
    if ( v7 == 61 )
      break;
    v7 = *++v11;
    v12 = *v11;
  }
  while ( *v11 );
  *v11 = 0;
  v13 = (unsigned int)(lstrlenW(i) + 1);
  v14 = (char *)LocalAlloc(0x40u, 2 * v13);
  v15 = (WCHAR *)v14;
  if ( !v14 )
  {
LABEL_6:
    v9 = v6;
LABEL_7:
    LocalFree(v9);
    return 0LL;
  }
  StringCchCopyW(v14, (unsigned int)v13, (char *)i);
  *v11 = v12;
  while ( v12 && (v12 == 32 || v12 == 61) )
    v12 = *++v11;
  if ( !*v11 )
  {
    v16 = StrCmpICW(v15, L"Path");
    v17 = L"AutoexecPath";
    if ( v16 )
      v17 = v15;
    SetUserEnvironmentVariable(Environment, v17, (char *)&pszStart, 1);
    goto LABEL_23;
  }
  v18 = v11;
  do
    ++v11;
  while ( *v11 );
  *v11 = 0;
  v19 = (unsigned int)(lstrlenW(v18) + 1);
  v20 = (char *)LocalAlloc(0x40u, 2 * v19);
  v21 = (WCHAR *)v20;
  if ( !v20 )
  {
LABEL_23:
    LocalFree(v6);
    v9 = v15;
    goto LABEL_7;
  }
  StringCchCopyW(v20, (unsigned int)v19, (char *)v18);
  *v11 = 0;
  v22 = *Environment;
  v27 = 0LL;
  ExpandUserEnvironmentStrings(v22, v21, (PWCH *)&v27, &v26);
  v23 = v27;
  if ( !v27 )
    v23 = (char *)v21;
  if ( StrCmpICW(v15, L"Path") )
  {
    v24 = 0;
    v25 = v15;
  }
  else
  {
    v24 = 1;
    v25 = L"AutoexecPath";
  }
  SetUserEnvironmentVariable(Environment, v25, v23, v24);
  if ( v23 != (char *)v21 )
    LocalFree(v23);
  LocalFree(v15);
  LocalFree(v21);
  return 1LL;
}
