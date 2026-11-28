/*
 * XREFs of GetDiskSpaceInformationW @ 0x1801920D0
 * Callers:
 *     GetDiskSpaceInformationA @ 0x180192050 (GetDiskSpaceInformationA.c)
 *     GetDiskSpaceInformationWCOS @ 0x1801922A0 (GetDiskSpaceInformationWCOS.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

HRESULT __stdcall GetDiskSpaceInformationW(LPCWSTR rootPath, DISK_SPACE_INFORMATION *diskSpaceInfo)
{
  const WCHAR *v3; // rcx
  PWCH Buffer; // rdi
  int v7; // eax
  int v8; // ebx
  _UNICODE_STRING NtPathName; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  int v12; // [rsp+B0h] [rbp+30h] BYREF
  HANDLE FileHandle; // [rsp+B8h] [rbp+38h] BYREF

  v12 = 92;
  v3 = (const WCHAR *)&v12;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( rootPath )
    v3 = rootPath;
  FileHandle = 0LL;
  NtPathName = 0LL;
  IoStatusBlock = 0LL;
  if ( !RtlDosPathNameToNtPathName_U(v3, &NtPathName, 0LL, 0LL) )
  {
    RtlSetLastWin32Error(3u);
    return -2147024893;
  }
  Buffer = NtPathName.Buffer;
  ObjectAttributes.ObjectName = &NtPathName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 0, 0x800021u);
  v8 = v7;
  if ( v7 < 0 )
  {
    BaseSetLastNTError(v7);
    if ( NtCurrentTeb()->LastErrorValue == 2 )
      RtlSetLastWin32Error(3u);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    return v8 | 0x10000000;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( diskSpaceInfo )
  {
    v8 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, diskSpaceInfo, 0x60u, FileFsFullSizeInformationEx);
    NtClose(FileHandle);
    if ( v8 < 0 )
    {
      BaseSetLastNTError(v8);
      return v8 | 0x10000000;
    }
    return 0;
  }
  else
  {
    RtlSetLastWin32Error(0xC000000D);
    return -805306355;
  }
}
