/*
 * XREFs of InternalRemoveDirectoryW @ 0x180105A48
 * Callers:
 *     RemoveDirectoryW @ 0x180105A10 (RemoveDirectoryW.c)
 *     RemoveDirectory2A @ 0x18018E540 (RemoveDirectory2A.c)
 *     RemoveDirectory2W @ 0x18018E590 (RemoveDirectory2W.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     DeleteVolumeMountPointW @ 0x1800FBAC0 (DeleteVolumeMountPointW.c)
 *     BasepGetDirectoryRedirectionStatus @ 0x18019083C (BasepGetDirectoryRedirectionStatus.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall InternalRemoveDirectoryW(PCWSTR SourceString, char a2)
{
  ULARGE_INTEGER AppCompatFlags; // r15
  ULONG v5; // ecx
  PWCH Buffer; // rsi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v8; // eax
  NTSTATUS DirectoryRedirectionStatus; // ebx
  NTSTATUS v10; // eax
  NTSTATUS v11; // ecx
  NTSTATUS v13; // eax
  __int16 v14; // ax
  char v15; // dl
  unsigned __int16 *Heap; // rbx
  USHORT v17; // cx
  __int64 v18; // rax
  NTSTATUS inited; // edi
  WCHAR *v20; // rax
  WCHAR *v21; // rdi
  unsigned __int64 v22; // rcx
  NTSTATUS v23; // eax
  HANDLE FileHandle; // [rsp+40h] [rbp-69h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-61h] BYREF
  __int64 FileInformation; // [rsp+58h] [rbp-51h] BYREF
  _UNICODE_STRING NtName; // [rsp+60h] [rbp-49h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+70h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-9h] BYREF
  char v31; // [rsp+118h] [rbp+6Fh] BYREF
  int v32; // [rsp+120h] [rbp+77h] BYREF
  DWORD BytesReturned; // [rsp+128h] [rbp+7Fh] BYREF

  FileHandle = 0LL;
  v31 = 0;
  memset(&ObjectAttributes, 0, 44);
  v32 = 0;
  NtName = 0LL;
  IoStatusBlock = 0LL;
  AppCompatFlags = NtCurrentPeb()->AppCompatFlags;
  memset(&RelativeName, 0, sizeof(RelativeName));
  FileInformation = 0LL;
  DestinationString = 0LL;
  if ( !RtlDosPathNameToRelativeNtPathName_U(SourceString, &NtName, 0LL, &RelativeName) )
  {
    v5 = 3;
LABEL_3:
    RtlSetLastWin32Error(v5);
    return 0LL;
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
  v8 = NtOpenFile(&FileHandle, 0x110080u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
  DirectoryRedirectionStatus = v8;
  if ( v8 >= 0 )
  {
    v13 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
    DirectoryRedirectionStatus = v13;
    if ( v13 < 0 && v13 != -1073741822 && v13 != -1073741811 )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      NtClose(FileHandle);
      goto LABEL_12;
    }
    if ( v13 < 0 )
      goto LABEL_63;
    v14 = FileInformation;
    v15 = 0;
    if ( (FileInformation & 0x400) == 0 )
      goto LABEL_63;
    if ( HIDWORD(FileInformation) == -1610612733 )
    {
      Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
      if ( !Heap )
      {
        RtlReleaseRelativeName(&RelativeName);
LABEL_24:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        NtClose(FileHandle);
        v5 = 8;
        goto LABEL_3;
      }
      if ( DeviceIoControl(FileHandle, 0x900A8u, 0LL, 0, Heap, 0x4000u, &BytesReturned, 0LL) )
      {
        v17 = Heap[5];
        DestinationString.MaximumLength = v17;
        DestinationString.Length = v17;
        v18 = Heap[4];
        DestinationString.Buffer = (unsigned __int16 *)((char *)Heap + v18 + 16);
        if ( (v17 == 96 || v17 == 98 && *(unsigned __int16 *)((char *)Heap + v18 + 112) == 92)
          && *(unsigned __int16 *)((char *)Heap + v18 + 16) == 92
          && (*(unsigned __int16 *)((char *)Heap + v18 + 18) == 63
           || *(unsigned __int16 *)((char *)Heap + v18 + 18) == 92)
          && *(unsigned __int16 *)((char *)Heap + v18 + 20) == 63
          && *(unsigned __int16 *)((char *)Heap + v18 + 22) == 92
          && *(unsigned __int16 *)((char *)Heap + v18 + 24) == 86
          && *(unsigned __int16 *)((char *)Heap + v18 + 26) == 111
          && *(unsigned __int16 *)((char *)Heap + v18 + 28) == 108
          && *(unsigned __int16 *)((char *)Heap + v18 + 30) == 117
          && *(unsigned __int16 *)((char *)Heap + v18 + 32) == 109
          && *(unsigned __int16 *)((char *)Heap + v18 + 34) == 101
          && *(unsigned __int16 *)((char *)Heap + v18 + 36) == 123
          && *(unsigned __int16 *)((char *)Heap + v18 + 54) == 45
          && *(unsigned __int16 *)((char *)Heap + v18 + 64) == 45
          && *(unsigned __int16 *)((char *)Heap + v18 + 74) == 45
          && *(unsigned __int16 *)((char *)Heap + v18 + 84) == 45
          && *(unsigned __int16 *)((char *)Heap + v18 + 110) == 125 )
        {
          inited = RtlInitUnicodeStringEx(&DestinationString, SourceString);
          if ( inited < 0 )
          {
            RtlReleaseRelativeName(&RelativeName);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
            NtClose(FileHandle);
            v11 = inited;
            goto LABEL_13;
          }
          v20 = (WCHAR *)RtlAllocateHeap(
                           NtCurrentPeb()->ProcessHeap,
                           KernelBaseGlobalData,
                           DestinationString.Length + 4LL);
          v21 = v20;
          if ( !v20 )
          {
            RtlReleaseRelativeName(&RelativeName);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            goto LABEL_24;
          }
          memcpy_0(v20, DestinationString.Buffer, DestinationString.Length);
          v21[(unsigned __int64)DestinationString.Length >> 1] = 0;
          v22 = (unsigned __int64)DestinationString.Length >> 1;
          if ( DestinationString.Buffer[v22 - 1] != 92 )
          {
            v21[v22] = 92;
            v21[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
          }
          DeleteVolumeMountPointW(v21);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
        }
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      v14 = FileInformation;
    }
    else if ( HIDWORD(FileInformation) != -1610612724 && HIDWORD(FileInformation) != -1610612711 )
    {
      goto LABEL_57;
    }
    v15 = 1;
LABEL_57:
    if ( (v14 & 0x400) == 0 )
      goto LABEL_63;
    if ( v15 )
      goto LABEL_63;
    NtClose(FileHandle);
    v23 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
    DirectoryRedirectionStatus = v23;
    if ( v23 >= 0 )
      goto LABEL_63;
    if ( ((v23 + 1073741194) & 0xFFFFFFFC) != 0 || v23 == -1073741193 )
      goto LABEL_11;
    v10 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204021u);
    goto LABEL_10;
  }
  if ( v8 != -1073741811 )
  {
LABEL_11:
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_12:
    v11 = DirectoryRedirectionStatus;
LABEL_13:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  v10 = NtOpenFile(&FileHandle, 0x110000u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4021u);
LABEL_10:
  DirectoryRedirectionStatus = v10;
  if ( v10 < 0 )
    goto LABEL_11;
LABEL_63:
  if ( (a2 & 1) == 0
    || (DirectoryRedirectionStatus = BasepGetDirectoryRedirectionStatus(NtName.Buffer, FileHandle),
        DirectoryRedirectionStatus >= 0) )
  {
    if ( (AppCompatFlags.QuadPart & 0x100000000LL) != 0
      || (v32 = 3,
          DirectoryRedirectionStatus = NtSetInformationFile(
                                         FileHandle,
                                         &IoStatusBlock,
                                         &v32,
                                         4u,
                                         FileDispositionInformationEx),
          (int)(DirectoryRedirectionStatus + 0x80000000) >= 0)
      && DirectoryRedirectionStatus != -1073741535 )
    {
      v31 = 1;
      DirectoryRedirectionStatus = NtSetInformationFile(
                                     FileHandle,
                                     &IoStatusBlock,
                                     &v31,
                                     1u,
                                     FileDispositionInformation);
    }
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  NtClose(FileHandle);
  if ( DirectoryRedirectionStatus < 0 )
    goto LABEL_12;
  return 1LL;
}
