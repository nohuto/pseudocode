/*
 * XREFs of SetFileIoOverlappedRange @ 0x18018FA50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetFileIoOverlappedRange(HANDLE FileHandle, PUCHAR OverlappedRangeStart, ULONG Length)
{
  int v4; // eax
  PUCHAR FileInformation; // [rsp+30h] [rbp-28h] BYREF
  ULONG v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+3Ch] [rbp-1Ch]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-18h] BYREF

  v7 = 0;
  IoStatusBlock = 0LL;
  if ( Length < 0x20 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  FileInformation = OverlappedRangeStart;
  v6 = Length;
  v4 = NtSetInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x10u, FileIoStatusBlockRangeInformation);
  if ( v4 < 0 )
  {
    BaseSetLastNTError(v4);
    return 0;
  }
  return 1;
}
