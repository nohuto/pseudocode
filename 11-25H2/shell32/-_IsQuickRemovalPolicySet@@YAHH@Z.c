/*
 * XREFs of ?_IsQuickRemovalPolicySet@@YAHH@Z @ 0x180262564
 * Callers:
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x180261090 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

_BOOL8 __fastcall _IsQuickRemovalPolicySet(__int16 a1)
{
  int v1; // edx
  BOOL v2; // ebx
  HANDLE FileW; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-38h] BYREF
  __int64 OutBuffer; // [rsp+48h] [rbp-30h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h] BYREF
  int v8; // [rsp+58h] [rbp-20h]
  wchar_t v9; // [rsp+5Ch] [rbp-1Ch]

  HIWORD(v1) = aA[5];
  v2 = 1;
  LOWORD(v1) = a1 + aA[4];
  v8 = v1;
  v7 = *(_QWORD *)L"\\\\.\\A:";
  v9 = aA[6];
  FileW = CreateFileW((LPCWSTR)&v7, 0x80000000, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    OutBuffer = 0LL;
    BytesReturned = 0;
    if ( DeviceIoControl(FileW, 0x2D0C14u, 0LL, 0, &OutBuffer, 8u, &BytesReturned, 0LL) )
      v2 = BYTE6(OutBuffer) != 0;
    CloseHandle(FileW);
  }
  return v2;
}
