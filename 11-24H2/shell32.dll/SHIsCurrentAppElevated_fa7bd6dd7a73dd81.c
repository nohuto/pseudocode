/*
 * XREFs of ?SHIsCurrentAppElevated@@YAJPEAH@Z
 * Callers:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ
 * Callees:
 *     ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z
 *     ?ResultFromWin32FromStatus@@YAJJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall SHIsCurrentAppElevated(int *a1)
{
  int v1; // ebx
  NTSTATUS v3; // eax
  signed int v4; // edi
  HANDLE v5; // rcx
  NTSTATUS v6; // eax
  bool v8; // [rsp+20h] [rbp-28h] BYREF
  bool v9; // [rsp+21h] [rbp-27h] BYREF
  HANDLE Handle; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  *a1 = 0;
  Handle = 0LL;
  v3 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &Handle);
  v4 = ResultFromWin32FromStatus(v3);
  if ( v4 >= 0 )
  {
    v5 = Handle;
    *a1 = 0;
    v8 = 0;
    v9 = 0;
    v6 = _LUAIsElevatedToken(v5, &v8, &v9);
    v4 = ResultFromWin32FromStatus(v6);
    if ( v4 >= 0 )
    {
      LOBYTE(v1) = v8;
      *a1 = v1;
    }
    NtClose(Handle);
  }
  return (unsigned int)v4;
}
