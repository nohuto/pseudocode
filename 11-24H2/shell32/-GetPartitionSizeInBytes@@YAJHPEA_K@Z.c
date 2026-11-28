/*
 * XREFs of ?GetPartitionSizeInBytes@@YAJHPEA_K@Z @ 0x180262DE8
 * Callers:
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802634B4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall GetPartitionSizeInBytes(__int16 a1, unsigned __int64 *a2)
{
  unsigned int v3; // ebx
  HANDLE FileW; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 OutBuffer; // [rsp+48h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  __int16 v9; // [rsp+58h] [rbp-20h]
  wchar_t v10[2]; // [rsp+5Ah] [rbp-1Eh] BYREF

  v3 = -2147467259;
  *a2 = 0LL;
  v8 = *(_QWORD *)L"\\\\.\\A:";
  wcscpy(v10, L":");
  v9 = a1 + aA[4];
  FileW = CreateFileW((LPCWSTR)&v8, 0x80000000, 3u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    OutBuffer = 0LL;
    BytesReturned = 0;
    if ( DeviceIoControl(FileW, 0x7405Cu, 0LL, 0, &OutBuffer, 8u, &BytesReturned, 0LL) && OutBuffer )
    {
      *a2 = OutBuffer;
      v3 = 0;
    }
    CloseHandle(FileW);
  }
  return v3;
}
