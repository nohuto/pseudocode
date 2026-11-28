/*
 * XREFs of ?_DisableQuickRemovalPolicy@@YAXH@Z @ 0x180265034
 * Callers:
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x180264770 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall _DisableQuickRemovalPolicy(__int16 a1)
{
  int v1; // edx
  HANDLE FileW; // rbx
  DWORD BytesReturned; // [rsp+40h] [rbp-30h] BYREF
  __int64 OutBuffer; // [rsp+48h] [rbp-28h] BYREF
  WCHAR FileName[4]; // [rsp+50h] [rbp-20h] BYREF
  int v6; // [rsp+58h] [rbp-18h]
  wchar_t v7; // [rsp+5Ch] [rbp-14h]

  HIWORD(v1) = aA[5];
  LOWORD(v1) = a1 + aA[4];
  v6 = v1;
  *(_QWORD *)FileName = *(_QWORD *)L"\\\\.\\A:";
  v7 = aA[6];
  FileW = CreateFileW(FileName, 0xC0000000, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    OutBuffer = 0LL;
    BytesReturned = 0;
    if ( DeviceIoControl(FileW, 0x2D0C14u, 0LL, 0, &OutBuffer, 8u, &BytesReturned, 0LL) )
    {
      BYTE6(OutBuffer) = 0;
      DeviceIoControl(FileW, 0x2DCC18u, &OutBuffer, 8u, 0LL, 0, &BytesReturned, 0LL);
    }
    CloseHandle(FileW);
  }
}
