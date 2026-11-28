/*
 * XREFs of FindFirstChangeNotificationW @ 0x1800FC270
 * Callers:
 *     FindFirstChangeNotificationA @ 0x180190500 (FindFirstChangeNotificationA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

HANDLE __stdcall FindFirstChangeNotificationW(LPCWSTR lpPathName, BOOL bWatchSubtree, DWORD dwNotifyFilter)
{
  BOOLEAN WatchTree; // r14
  PWCH Buffer; // rdi
  HANDLE ContainingDirectory; // rax
  int v7; // ebx
  int v9; // eax
  _UNICODE_STRING NtName; // [rsp+50h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+70h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-9h] BYREF
  HANDLE FileHandle; // [rsp+118h] [rbp+7Fh] BYREF

  WatchTree = bWatchSubtree;
  FileHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  NtName = 0LL;
  IoStatusBlock = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpPathName, &NtName, 0LL, &RelativeName) )
  {
    RtlSetLastWin32Error(3u);
    return (HANDLE)-1LL;
  }
  Buffer = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    NtName = RelativeName.RelativeName;
    ContainingDirectory = RelativeName.ContainingDirectory;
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
  v7 = NtOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4001u);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v7 < 0 )
  {
    BaseSetLastNTError(v7);
    return (HANDLE)-1LL;
  }
  v9 = NtNotifyChangeDirectoryFile(
         FileHandle,
         0LL,
         0LL,
         0LL,
         &staticIoStatusBlock,
         &staticchangebuff,
         0x20u,
         dwNotifyFilter,
         WatchTree);
  if ( v9 < 0 )
  {
    BaseSetLastNTError(v9);
    NtClose(FileHandle);
    return (HANDLE)-1LL;
  }
  return FileHandle;
}
