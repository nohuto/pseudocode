/*
 * XREFs of InternalCreateDirectoryW @ 0x180108204
 * Callers:
 *     CreateDirectoryW @ 0x18007B370 (CreateDirectoryW.c)
 *     CreateDirectory2A @ 0x18018E4B0 (CreateDirectory2A.c)
 *     CreateDirectory2W @ 0x18018E530 (CreateDirectory2W.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     RtlAreLongPathsEnabled @ 0x18002F860 (RtlAreLongPathsEnabled.c)
 *     BasepOpenParentDirectoryNoRedirection @ 0x18011B448 (BasepOpenParentDirectoryNoRedirection.c)
 *     BasepGetDirectoryRedirectionStatus @ 0x18019083C (BasepGetDirectoryRedirectionStatus.c)
 */

__int64 __fastcall InternalCreateDirectoryW(
        PWSTR FileName,
        ACCESS_MASK DesiredAccess,
        ULONG ShareAccess,
        char a4,
        __int64 a5)
{
  int DirectoryRedirectionStatus; // ebx
  char v6; // r14
  __int64 v10; // rsi
  PWCH Buffer; // r15
  HANDLE ContainingDirectory; // rax
  bool v14; // zf
  int FullPathName_UEx; // eax
  ULONG v16; // ecx
  int v17; // eax
  HANDLE FileHandle; // [rsp+60h] [rbp-81h] BYREF
  _UNICODE_STRING NtName; // [rsp+68h] [rbp-79h] BYREF
  __int64 v20; // [rsp+78h] [rbp-69h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+80h] [rbp-61h] BYREF
  PWSTR FilePart; // [rsp+A0h] [rbp-41h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-9h] BYREF
  RTL_PATH_TYPE InputPathType; // [rsp+158h] [rbp+77h] BYREF

  FileHandle = (HANDLE)-1LL;
  DirectoryRedirectionStatus = 0;
  v20 = -1LL;
  v6 = 1;
  v10 = -1LL;
  memset(&ObjectAttributes, 0, 44);
  NtName = 0LL;
  IoStatusBlock = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( (a4 & 1) != 0 )
  {
    if ( (ShareAccess & 2) != 0 )
    {
      v16 = 87;
LABEL_30:
      RtlSetLastWin32Error(v16);
      return -1LL;
    }
  }
  else
  {
    v6 = 0;
  }
  if ( !RtlDosPathNameToRelativeNtPathName_U(FileName, &NtName, 0LL, &RelativeName) )
  {
    v16 = 3;
    goto LABEL_30;
  }
  Buffer = NtName.Buffer;
  if ( RtlAreLongPathsEnabled() )
    goto LABEL_6;
  if ( NtName.Length <= 0x1F0u )
    goto LABEL_6;
  v14 = *FileName == 92;
  FilePart = 0LL;
  if ( v14 && FileName[1] == 92 && FileName[2] == 63 && FileName[3] == 92 )
    goto LABEL_6;
  InputPathType = RtlPathTypeUnknown;
  FullPathName_UEx = RtlGetFullPathName_UEx(FileName, 0, 0LL, &FilePart, &InputPathType);
  if ( FullPathName_UEx < 0 )
    BaseSetLastNTError(FullPathName_UEx);
  if ( (unsigned int)InputPathType >> 1 && ((unsigned int)InputPathType >> 1) + 12 <= 0x104 )
  {
LABEL_6:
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
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &NtName;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( a5 )
      ObjectAttributes.SecurityDescriptor = *(PVOID *)(a5 + 8);
    if ( v6 )
    {
      v17 = BasepOpenParentDirectoryNoRedirection(&NtName, &v20);
      v10 = v20;
      DirectoryRedirectionStatus = v17;
      if ( v17 < 0 )
        goto LABEL_13;
    }
    DirectoryRedirectionStatus = NtCreateFile(
                                   &FileHandle,
                                   DesiredAccess,
                                   &ObjectAttributes,
                                   &IoStatusBlock,
                                   0LL,
                                   0x80u,
                                   ShareAccess,
                                   2u,
                                   0x204021u,
                                   0LL,
                                   0);
    if ( DirectoryRedirectionStatus >= 0 )
    {
      if ( !v6
        || (DirectoryRedirectionStatus = BasepGetDirectoryRedirectionStatus(NtName.Buffer, FileHandle),
            DirectoryRedirectionStatus >= 0) )
      {
LABEL_13:
        if ( v10 != -1 )
          NtClose((HANDLE)v10);
        goto LABEL_15;
      }
      NtClose(FileHandle);
    }
    FileHandle = (HANDLE)-1LL;
    goto LABEL_13;
  }
  RtlSetLastWin32Error(0xCEu);
LABEL_15:
  RtlReleaseRelativeName(&RelativeName);
  if ( Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( DirectoryRedirectionStatus < 0 )
  {
    if ( RtlIsDosDeviceName_U(FileName) )
      DirectoryRedirectionStatus = -1073741565;
    BaseSetLastNTError(DirectoryRedirectionStatus);
  }
  return (__int64)FileHandle;
}
