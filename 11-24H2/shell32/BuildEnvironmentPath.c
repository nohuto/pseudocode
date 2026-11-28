/*
 * XREFs of BuildEnvironmentPath @ 0x180247854
 * Callers:
 *     SetEnvironmentVariables @ 0x180167468 (SetEnvironmentVariables.c)
 *     AppendNTPathWithAutoexecPath @ 0x1802476F4 (AppendNTPathWithAutoexecPath.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     StringCchCatW @ 0x180216598 (StringCchCatW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

_BOOL8 __fastcall BuildEnvironmentPath(PWSTR *Environment, const WCHAR *a2, const wchar_t *a3)
{
  _WORD *v5; // rbx
  WCHAR *v7; // rcx
  NTSTATUS v8; // edi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF

  DestinationString = 0LL;
  *(_DWORD *)(&Value.MaximumLength + 1) = 0;
  if ( !*Environment )
    return 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, a2) < 0 )
    return 0LL;
  v5 = LocalAlloc(0x40u, 0x2000uLL);
  if ( !v5 )
    return 0LL;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x2000uLL);
  if ( !Value.Buffer )
  {
    LocalFree(v5);
    return 0LL;
  }
  v7 = *Environment;
  *(_DWORD *)&Value.Length = 536879104;
  v8 = RtlQueryEnvironmentVariable_U(v7, &DestinationString, &Value);
  if ( v8 < 0 )
  {
    LocalFree(Value.Buffer);
    Value.Length = 0;
    *v5 = 0;
  }
  v9 = -1LL;
  if ( Value.Length )
  {
    StringCchCopyW((char *)v5, 4096LL, (char *)Value.Buffer);
    v10 = -1LL;
    do
      ++v10;
    while ( v5[v10] );
    if ( v5[v10 - 1] != 59 )
      StringCchCatW(v5, 0x1000uLL, L";");
    LocalFree(Value.Buffer);
  }
  if ( a3 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( v5[v11] );
    do
      ++v9;
    while ( a3[v9] );
    if ( (unsigned __int64)(v9 + v11 + 1) < 0x1000 )
    {
      StringCchCatW(v5, 0x1000uLL, a3);
      RtlInitUnicodeString(&Value, v5);
      v8 = RtlSetEnvironmentVariable(Environment, &DestinationString, &Value);
    }
  }
  LocalFree(v5);
  return v8 >= 0;
}
