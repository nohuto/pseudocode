/*
 * XREFs of CommandLineToArgvW @ 0x1800B73C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     Parse_Cmdline @ 0x1800B7580 (Parse_Cmdline.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LPWSTR *__stdcall CommandLineToArgvW(LPCWSTR lpCmdLine, int *pNumArgs)
{
  int DllFullName; // eax
  bool v5; // zf
  _BYTE *v6; // rsi
  int v7; // edx
  LPWSTR *v8; // rax
  LPWSTR *v9; // rbx
  ULONG v11; // ecx
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING FullDllName; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v14[528]; // [rsp+50h] [rbp-B0h] BYREF

  v12 = 0;
  if ( !pNumArgs )
  {
    v9 = 0LL;
    RtlSetLastWin32Error(0x57u);
    return v9;
  }
  *(_QWORD *)&FullDllName.Length = 33947648LL;
  FullDllName.Buffer = (PWCH)v14;
  DllFullName = LdrGetDllFullName(0LL, &FullDllName);
  FullDllName.Buffer[(unsigned __int64)FullDllName.Length >> 1] = 0;
  if ( DllFullName < 0 )
    BaseSetLastNTError(DllFullName);
  else
    RtlSetLastWin32Error(0);
  v5 = *lpCmdLine == 0;
  v6 = v14;
  *pNumArgs = 1;
  if ( !v5 )
    LODWORD(v6) = (_DWORD)lpCmdLine;
  Parse_Cmdline((_DWORD)v6, 0, 0, (_DWORD)pNumArgs, (__int64)&v12);
  v7 = *pNumArgs;
  if ( *pNumArgs <= 0 || v7 > (int)(((unsigned __int64)(0x7FFFFFFF - v12) >> 3) - 1) )
  {
    v11 = 534;
    goto LABEL_13;
  }
  v8 = (LPWSTR *)LocalAlloc(0x40u, v12 + 8LL * (v7 + 1));
  v9 = v8;
  if ( !v8 )
  {
    v11 = 8;
LABEL_13:
    RtlSetLastWin32Error(v11);
    return 0LL;
  }
  if ( !(unsigned int)Parse_Cmdline(
                        (_DWORD)v6,
                        (_DWORD)v8,
                        (int)v8 + 8 * (*pNumArgs + 1),
                        (_DWORD)pNumArgs,
                        (__int64)&v12) )
  {
    LocalFree(v9);
    v11 = 13;
    goto LABEL_13;
  }
  return v9;
}
