/*
 * XREFs of AppendNTPathWithAutoexecPath @ 0x180244014
 * Callers:
 *     RegenerateUserEnvironment @ 0x180244B20 (RegenerateUserEnvironment.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     BuildEnvironmentPath @ 0x180244174 (BuildEnvironmentPath.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

__int64 __fastcall AppendNTPathWithAutoexecPath(PWSTR *a1)
{
  WCHAR *v2; // rcx
  unsigned int v4; // ebx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING Name; // [rsp+30h] [rbp-D0h] BYREF
  char v7[4096]; // [rsp+40h] [rbp-C0h] BYREF

  *(_DWORD *)(&Value.MaximumLength + 1) = 0;
  Name = 0LL;
  memset_0(v7, 0, sizeof(v7));
  if ( !*a1 )
    return 0LL;
  if ( RtlInitUnicodeStringEx(&Name, L"AutoexecPath") < 0 )
    return 0LL;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x1000uLL);
  if ( !Value.Buffer )
    return 0LL;
  v2 = *a1;
  *(_DWORD *)&Value.Length = 0x10000000;
  if ( RtlQueryEnvironmentVariable_U(v2, &Name, &Value) < 0 )
  {
    LocalFree(Value.Buffer);
    return 0LL;
  }
  if ( Value.Length )
    StringCchCopyW(v7, 2048LL, (char *)Value.Buffer);
  LocalFree(Value.Buffer);
  v4 = BuildEnvironmentPath(a1);
  RtlSetEnvironmentVariable(a1, &Name, 0LL);
  return v4;
}
