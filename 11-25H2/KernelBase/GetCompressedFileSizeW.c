/*
 * XREFs of GetCompressedFileSizeW @ 0x18006A750
 * Callers:
 *     GetCompressedFileSizeA @ 0x18006A6F0 (GetCompressedFileSizeA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetFileSize @ 0x18006A940 (GetFileSize.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

DWORD __stdcall GetCompressedFileSizeW(LPCWSTR lpFileName, LPDWORD lpFileSizeHigh)
{
  PWCH Buffer; // rsi
  HANDLE ContainingDirectory; // rax
  int v5; // edi
  DWORD result; // eax
  DWORD FileSize; // ebx
  HANDLE FileHandle; // [rsp+30h] [rbp-49h] BYREF
  _UNICODE_STRING NtName; // [rsp+38h] [rbp-41h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+48h] [rbp-31h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-1h] BYREF
  __int128 FileInformation; // [rsp+A8h] [rbp+2Fh] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  NtName = 0LL;
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpFileName, &NtName, 0LL, &RelativeName) )
  {
    RtlSetLastWin32Error(3u);
    return -1;
  }
  Buffer = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtName = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &NtName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = NtOpenFile(&FileHandle, 0x80u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4000u);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v5 < 0 )
  {
    BaseSetLastNTError(v5);
    return -1;
  }
  if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x10u, FileCompressionInformation) < 0 )
  {
    FileSize = GetFileSize(FileHandle, lpFileSizeHigh);
    NtClose(FileHandle);
    return FileSize;
  }
  else
  {
    NtClose(FileHandle);
    if ( lpFileSizeHigh )
      *lpFileSizeHigh = DWORD1(FileInformation);
    result = FileInformation;
    if ( (_DWORD)FileInformation == -1 )
    {
      RtlSetLastWin32Error(0);
      return FileInformation;
    }
  }
  return result;
}
