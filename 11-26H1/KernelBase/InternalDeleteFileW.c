/*
 * XREFs of InternalDeleteFileW @ 0x1800D2D98
 * Callers:
 *     DeleteFileW @ 0x1800D2D60 (DeleteFileW.c)
 *     ReplaceFileExInternal @ 0x1800D3450 (ReplaceFileExInternal.c)
 *     DeleteFile2A @ 0x18018FF90 (DeleteFile2A.c)
 *     DeleteFile2W @ 0x18018FFE0 (DeleteFile2W.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepGetFileRedirectionStatus @ 0x18019095C (BasepGetFileRedirectionStatus.c)
 */

__int64 __fastcall InternalDeleteFileW(const WCHAR *a1, int a2)
{
  ULARGE_INTEGER AppCompatFlags; // r14
  NTSTATUS v4; // eax
  NTSTATUS v5; // ecx
  PWCH Buffer; // rbx
  HANDLE ContainingDirectory; // rax
  NTSTATUS FileRedirectionStatus; // edi
  NTSTATUS v10; // ebx
  NTSTATUS v11; // eax
  int v12; // eax
  NTSTATUS v13; // eax
  __int64 FileInformation; // [rsp+30h] [rbp-59h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+38h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-41h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+58h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-11h] BYREF
  char v19; // [rsp+F8h] [rbp+6Fh] BYREF
  int v20; // [rsp+100h] [rbp+77h] BYREF
  HANDLE FileHandle; // [rsp+108h] [rbp+7Fh] BYREF

  FileHandle = 0LL;
  v19 = 0;
  memset(&ObjectAttributes, 0, 44);
  v20 = 0;
  NtFileName = 0LL;
  IoStatusBlock = 0LL;
  AppCompatFlags = NtCurrentPeb()->AppCompatFlags;
  FileInformation = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  v4 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(a1, &NtFileName, 0LL, &RelativeName);
  if ( v4 < 0 )
  {
    if ( v4 != -1073741801 && v4 != -1073741670 )
    {
      RtlSetLastWin32Error(3u);
      return 0LL;
    }
    v5 = v4;
LABEL_4:
    BaseSetLastNTError(v5);
    return 0LL;
  }
  Buffer = NtFileName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    NtFileName = RelativeName.RelativeName;
    ContainingDirectory = RelativeName.ContainingDirectory;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  FileRedirectionStatus = NtOpenFile(&FileHandle, 0x10080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
  if ( FileRedirectionStatus < 0 )
  {
    if ( FileRedirectionStatus == -1073741811 )
    {
      v11 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
      goto LABEL_33;
    }
    if ( FileRedirectionStatus != -1073741790 )
      goto LABEL_34;
LABEL_32:
    v11 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204040u);
LABEL_33:
    FileRedirectionStatus = v11;
    if ( v11 < 0 )
    {
LABEL_34:
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_36:
      v5 = FileRedirectionStatus;
      goto LABEL_4;
    }
    goto LABEL_11;
  }
  FileRedirectionStatus = NtQueryInformationFile(
                            FileHandle,
                            &IoStatusBlock,
                            &FileInformation,
                            8u,
                            FileAttributeTagInformation);
  if ( FileRedirectionStatus >= 0 )
  {
    if ( (FileInformation & 0x400) == 0 )
      goto LABEL_11;
    if ( (unsigned int)(HIDWORD(FileInformation) + 1610612733) <= 0x16 )
    {
      v12 = 4194817;
      if ( _bittest(&v12, HIDWORD(FileInformation) + 1610612733) )
        goto LABEL_11;
    }
    NtClose(FileHandle);
    v13 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4040u);
    FileRedirectionStatus = v13;
    if ( v13 >= 0 )
      goto LABEL_11;
    if ( ((v13 + 1073741194) & 0xFFFFFFFC) != 0 || v13 == -1073741193 )
      goto LABEL_34;
    goto LABEL_32;
  }
  if ( FileRedirectionStatus != -1073741822 && FileRedirectionStatus != -1073741811 )
    goto LABEL_35;
LABEL_11:
  if ( (a2 & 0x10000) != 0 )
  {
    FileRedirectionStatus = BasepGetFileRedirectionStatus(NtFileName.Buffer, FileHandle);
    if ( FileRedirectionStatus < 0 )
    {
LABEL_35:
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      NtClose(FileHandle);
      goto LABEL_36;
    }
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( (AppCompatFlags.QuadPart & 0x100000000LL) != 0
    || (v20 = 3,
        v10 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v20, 4u, FileDispositionInformationEx),
        (int)(v10 + 0x80000000) >= 0)
    && v10 != -1073741535 )
  {
    v19 = 1;
    v10 = NtSetInformationFile(FileHandle, &IoStatusBlock, &v19, 1u, FileDispositionInformation);
  }
  NtClose(FileHandle);
  if ( v10 < 0 )
  {
    v5 = v10;
    goto LABEL_4;
  }
  return 1LL;
}
