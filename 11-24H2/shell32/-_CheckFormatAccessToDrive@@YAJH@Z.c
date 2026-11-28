/*
 * XREFs of ?_CheckFormatAccessToDrive@@YAJH@Z @ 0x180264F34
 * Callers:
 *     SHFormatDrive @ 0x180266ED0 (SHFormatDrive.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall _CheckFormatAccessToDrive(__int16 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  HANDLE FileW; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h] BYREF
  int v7; // [rsp+50h] [rbp-18h]
  wchar_t v8; // [rsp+54h] [rbp-14h]

  HIWORD(v1) = aA[5];
  v2 = -2147024891;
  LOWORD(v1) = a1 + aA[4];
  v7 = v1;
  v6 = *(_QWORD *)L"\\\\.\\A:";
  v8 = aA[6];
  FileW = CreateFileW((LPCWSTR)&v6, 0xC0000000, 3u, 0LL, 3u, 0, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    BytesReturned = 0;
    if ( DeviceIoControl(FileW, 0x90083u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL)
      || ResultFromKnownLastError() == -2147024809 )
    {
      v2 = 0;
    }
    CloseHandle(FileW);
  }
  return v2;
}
