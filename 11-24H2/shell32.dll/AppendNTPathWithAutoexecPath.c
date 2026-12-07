/*
 * XREFs of AppendNTPathWithAutoexecPath
 * Callers:
 *     RegenerateUserEnvironment
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     BuildEnvironmentPath
 *     memset_0
 */

_BOOL8 __fastcall AppendNTPathWithAutoexecPath(PWSTR *a1)
{
  WCHAR *v2; // rcx
  BOOL v4; // ebx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING Name; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v7[2048]; // [rsp+40h] [rbp-C0h] BYREF

  *(_DWORD *)(&Value.MaximumLength + 1) = 0;
  Name = 0LL;
  memset_0(v7, 0, sizeof(v7));
  if ( !*a1 )
  {
    return 0LL;
  }
  if ( RtlInitUnicodeStringEx(&Name, L"AutoexecPath") < 0 )
  {
    return 0LL;
  }
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x1000uLL);
  if ( !Value.Buffer )
  {
    return 0LL;
  }
  v2 = *a1;
  *(_DWORD *)&Value.Length = 0x10000000;
  if ( RtlQueryEnvironmentVariable_U(v2, &Name, &Value) < 0 )
  {
    LocalFree(Value.Buffer);
    return 0LL;
  }
  if ( Value.Length )
  {
    StringCchCopyW((char *)v7, 2048LL, (char *)Value.Buffer);
  }
  LocalFree(Value.Buffer);
  v4 = BuildEnvironmentPath(a1, L"Path", v7);
  RtlSetEnvironmentVariable(a1, &Name, 0LL);
  return v4;
}
