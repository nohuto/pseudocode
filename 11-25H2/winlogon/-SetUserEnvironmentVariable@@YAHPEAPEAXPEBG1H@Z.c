/*
 * XREFs of ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x1400044C0
 * Callers:
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x140003880 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x140003A10 (-UpdateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x140003F20 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x1400405EC (-UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140011DC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1400AC360 (_alloca_probe.c)
 */

_BOOL8 __fastcall SetUserEnvironmentVariable(PWSTR *a1, const WCHAR *a2, const unsigned __int16 *a3)
{
  WCHAR *v6; // rcx
  __int64 v7; // rbx
  signed __int64 v8; // rdi
  WCHAR *v9; // rax
  WCHAR v10; // cx
  WCHAR *v11; // rcx
  _UNICODE_STRING *p_Value; // r8
  _UNICODE_STRING Value; // [rsp+30h] [rbp-2048h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-2038h] BYREF
  WCHAR SourceString[4096]; // [rsp+50h] [rbp-2028h] BYREF

  *(_DWORD *)(&Value.MaximumLength + 1) = 0;
  DestinationString = 0LL;
  if ( !*a1 || !a2 || !*a2 || RtlInitUnicodeStringEx(&DestinationString, a2) < 0 )
    return 0LL;
  v6 = *a1;
  Value.Buffer = SourceString;
  *(_DWORD *)&Value.Length = 0x20000000;
  RtlQueryEnvironmentVariable_U(v6, &DestinationString, &Value);
  if ( a3 && *a3 )
  {
    if ( CompareStringW(0x7Fu, 1u, a2, -1, L"TEMP", -1) == 2 || CompareStringW(0x7Fu, 1u, a2, -1, L"TMP", -1) == 2 )
    {
      if ( !GetShortPathNameW((LPCWSTR)a3, SourceString, 0x1000u) )
        StringCchCopyW((unsigned __int16 *)SourceString, 0x1000uLL, a3);
    }
    else
    {
      v7 = 4096LL;
      v8 = (char *)a3 - (char *)SourceString;
      v9 = SourceString;
      do
      {
        if ( v7 == -2147479550 )
          break;
        v10 = *(WCHAR *)((char *)v9 + v8);
        if ( !v10 )
          break;
        *v9++ = v10;
        --v7;
      }
      while ( v7 );
      v11 = v9 - 1;
      if ( v7 )
        v11 = v9;
      *v11 = 0;
    }
    if ( RtlInitUnicodeStringEx(&Value, SourceString) < 0 )
      return 0LL;
    p_Value = &Value;
  }
  else
  {
    p_Value = 0LL;
  }
  return RtlSetEnvironmentVariable(a1, &DestinationString, p_Value) >= 0;
}
