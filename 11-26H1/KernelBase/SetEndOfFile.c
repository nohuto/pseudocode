/*
 * XREFs of SetEndOfFile @ 0x1800F1DF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetEndOfFile(HANDLE hFile)
{
  int v2; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-10h] BYREF
  __int64 FileInformation; // [rsp+58h] [rbp+18h] BYREF
  __int64 v6; // [rsp+60h] [rbp+20h] BYREF
  __int64 v7; // [rsp+68h] [rbp+28h] BYREF

  FileInformation = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  IoStatusBlock = 0LL;
  v2 = NtQueryInformationFile(hFile, &IoStatusBlock, &FileInformation, 8u, FilePositionInformation);
  if ( v2 >= 0 )
  {
    v6 = FileInformation;
    v2 = NtSetInformationFile(hFile, &IoStatusBlock, &v6, 8u, FileEndOfFileInformation);
    if ( v2 >= 0 )
    {
      v7 = FileInformation;
      v2 = NtSetInformationFile(hFile, &IoStatusBlock, &v7, 8u, FileAllocationInformation);
      if ( v2 >= 0 )
        return 1;
    }
  }
  BaseSetLastNTError(v2);
  return 0;
}
