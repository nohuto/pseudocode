/*
 * XREFs of GetCompressedFileSizeA @ 0x1800CE4F0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetCompressedFileSizeW @ 0x1800CE550 (GetCompressedFileSizeW.c)
 */

DWORD __stdcall GetCompressedFileSizeA(LPCSTR lpFileName, LPDWORD lpFileSizeHigh)
{
  DWORD CompressedFileSizeW; // ebx
  _UNICODE_STRING lpFileNamea; // [rsp+20h] [rbp-18h] BYREF

  lpFileNamea = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&lpFileNamea, lpFileName) )
    return -1;
  CompressedFileSizeW = GetCompressedFileSizeW(lpFileNamea.Buffer, lpFileSizeHigh);
  RtlFreeUnicodeString(&lpFileNamea);
  return CompressedFileSizeW;
}
