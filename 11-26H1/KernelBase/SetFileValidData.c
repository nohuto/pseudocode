/*
 * XREFs of SetFileValidData @ 0x18010B9A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetFileValidData(HANDLE hFile, LONGLONG ValidDataLength)
{
  int v2; // eax
  _IO_STATUS_BLOCK v4; // [rsp+30h] [rbp-18h] BYREF
  LONGLONG v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = ValidDataLength;
  v4 = 0LL;
  v2 = NtSetInformationFile(hFile, &v4, &v5, 8u, FileValidDataLengthInformation);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
