/*
 * XREFs of SetUserEnvironmentVariable
 * Callers:
 *     CopyVariableToUserEnvironment
 *     ProcessCommand
 *     RegenerateUserEnvironment
 *     SetEnvironmentVariables
 *     SetSystemEnvironmentVariables
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall SetUserEnvironmentVariable(PWSTR *Environment, LPCWSTR pszStr1, char *a3, int a4)
{
  char *v8; // rax
  char *v9; // rdi
  WCHAR *v10; // rcx
  NTSTATUS v11; // ebx
  _UNICODE_STRING *p_Value; // r8
  NTSTATUS v14; // ebx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF

  DestinationString = 0LL;
  *(_QWORD *)&Value.Length = 0LL;
  if ( !*Environment )
  {
    return 0LL;
  }
  if ( !pszStr1 )
  {
    return 0LL;
  }
  if ( !*pszStr1 )
  {
    return 0LL;
  }
  if ( RtlInitUnicodeStringEx(&DestinationString, pszStr1) < 0 )
  {
    return 0LL;
  }
  v8 = (char *)LocalAlloc(0x40u, 0x2000uLL);
  v9 = v8;
  if ( !v8 )
  {
    return 0LL;
  }
  *(_WORD *)v8 = 0;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x2000uLL);
  if ( !Value.Buffer
    || (v10 = *Environment,
        Value.MaximumLength = 0x2000,
        v11 = RtlQueryEnvironmentVariable_U(v10, &DestinationString, &Value),
        LocalFree(Value.Buffer),
        v11 < 0)
    || a4 )
  {
    if ( a3 && *(_WORD *)a3 )
    {
      if ( StrCmpICW(pszStr1, L"TEMP") && StrCmpICW(pszStr1, L"TMP")
        || !GetShortPathNameW((LPCWSTR)a3, (LPWSTR)v9, 0x1000u) )
      {
        StringCchCopyW(v9, 4096LL, a3);
      }
      RtlInitUnicodeString(&Value, (PCWSTR)v9);
      p_Value = &Value;
    }
    else
    {
      p_Value = 0LL;
    }
    v14 = RtlSetEnvironmentVariable(Environment, &DestinationString, p_Value);
    LocalFree(v9);
    return v14 >= 0;
  }
  else
  {
    LocalFree(v9);
    return 1LL;
  }
}
