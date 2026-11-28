/*
 * XREFs of SetFileInformationByHandle @ 0x1800F1150
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     Win32Rename @ 0x1800F123C (Win32Rename.c)
 */

BOOL __stdcall SetFileInformationByHandle(
        HANDLE hFile,
        FILE_INFO_BY_HANDLE_CLASS FileInformationClass,
        LPVOID lpFileInformation,
        DWORD dwBufferSize)
{
  FILE_INFORMATION_CLASS v5; // ecx
  DWORD v6; // eax
  int v7; // eax
  ULONG v9; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  switch ( FileInformationClass )
  {
    case FileBasicInfo:
      v5 = FileBasicInformation;
      v6 = 40;
LABEL_3:
      if ( v6 <= dwBufferSize )
      {
        v7 = NtSetInformationFile(hFile, &IoStatusBlock, lpFileInformation, dwBufferSize, v5);
        if ( v7 >= 0 )
          return 1;
        BaseSetLastNTError(v7);
        return 0;
      }
      v9 = 24;
LABEL_20:
      RtlSetLastWin32Error(v9);
      return 0;
    case FileRenameInfo:
      return Win32Rename(hFile);
    case FileDispositionInfo:
      v5 = FileDispositionInformation;
      v6 = 1;
      goto LABEL_3;
    case FileAllocationInfo:
      v5 = FileAllocationInformation;
LABEL_17:
      v6 = 8;
      goto LABEL_3;
    case FileEndOfFileInfo:
      v5 = FileEndOfFileInformation;
      goto LABEL_17;
    case FileIoPriorityHintInfo:
      if ( *(int *)lpFileInformation < 3 )
      {
        v6 = 4;
        v5 = FileIoPriorityHintInformation;
        goto LABEL_3;
      }
      goto LABEL_25;
    case FileDispositionInfoEx:
      v5 = FileDispositionInformationEx;
LABEL_13:
      v6 = 4;
      goto LABEL_3;
  }
  if ( FileInformationClass != FileRenameInfoEx )
  {
    if ( FileInformationClass == FileCaseSensitiveInfo )
    {
      v5 = FileCaseSensitiveInformation;
      goto LABEL_13;
    }
LABEL_25:
    v9 = 87;
    goto LABEL_20;
  }
  return Win32Rename(hFile);
}
