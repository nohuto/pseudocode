/*
 * XREFs of CreateDirectoryExW @ 0x18010E110
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     RtlAreLongPathsEnabled @ 0x18002F860 (RtlAreLongPathsEnabled.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     BaseMarkFileForDelete @ 0x1800D5D50 (BaseMarkFileForDelete.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     __report_rangecheckfailure @ 0x1801305B0 (__report_rangecheckfailure.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x1801314C0 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall CreateDirectoryExW(
        LPCWSTR lpTemplateDirectory,
        LPCWSTR lpNewDirectory,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  ULONG EaLength; // r12d
  ULONG v5; // ecx
  PWCH Buffer; // rbx
  char v8; // r13
  HANDLE ContainingDirectory; // rax
  NTSTATUS v10; // eax
  NTSTATUS v11; // edi
  NTSTATUS v12; // ecx
  int v13; // ecx
  NTSTATUS v14; // eax
  PWCH v15; // rsi
  int FullPathName_UEx; // eax
  NTSTATUS v17; // ebx
  PWCH v18; // r8
  ULONG v19; // ebx
  void *EaBuffer; // rdi
  ULONG v21; // ecx
  int v22; // r14d
  PVOID Heap; // rax
  NTSTATUS v24; // r14d
  char v25; // r14
  unsigned __int16 *v26; // rax
  unsigned __int16 *v27; // rbx
  __int64 v28; // rdi
  char *v29; // r15
  int v30; // r15d
  int inited; // r14d
  __int16 v32; // cx
  _WORD *v33; // rax
  _WORD *v34; // rsi
  unsigned __int64 v35; // rcx
  int v36; // r14d
  ULONG v37; // esi
  unsigned int *v38; // rax
  unsigned int *v39; // rdi
  unsigned int *i; // rbx
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rcx
  unsigned __int64 v45; // rcx
  char v46; // [rsp+B0h] [rbp-80h]
  HANDLE FileHandle; // [rsp+B8h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp-70h] BYREF
  RTL_PATH_TYPE InputPathType; // [rsp+C8h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-60h] BYREF
  int v51; // [rsp+E0h] [rbp-50h] BYREF
  ULONG v52; // [rsp+E4h] [rbp-4Ch] BYREF
  __int64 v53; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v54; // [rsp+F0h] [rbp-40h] BYREF
  _UNICODE_STRING String2; // [rsp+F8h] [rbp-38h] BYREF
  _UNICODE_STRING NtName; // [rsp+108h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+118h] [rbp-18h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+128h] [rbp-8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+148h] [rbp+18h] BYREF
  __int64 v60; // [rsp+178h] [rbp+48h] BYREF
  HANDLE v61; // [rsp+180h] [rbp+50h] BYREF
  HANDLE v62; // [rsp+188h] [rbp+58h] BYREF
  _RTL_RELATIVE_NAME_U v63; // [rsp+190h] [rbp+60h] BYREF
  __int128 v64; // [rsp+1B0h] [rbp+80h] BYREF
  PVOID ReturnedState; // [rsp+1C0h] [rbp+90h] BYREF
  PCWSTR Name; // [rsp+1C8h] [rbp+98h]
  PWSTR FilePart; // [rsp+1D0h] [rbp+A0h] BYREF
  LPSECURITY_ATTRIBUTES v68; // [rsp+1D8h] [rbp+A8h]
  __int64 v69; // [rsp+1E0h] [rbp+B0h] BYREF
  _OWORD FileInformation[2]; // [rsp+1E8h] [rbp+B8h] BYREF
  ULONG FileAttributes[2]; // [rsp+208h] [rbp+D8h]
  WCHAR v72[264]; // [rsp+210h] [rbp+E0h] BYREF

  EaLength = 0;
  v68 = lpSecurityAttributes;
  Name = lpNewDirectory;
  FileHandle = 0LL;
  Handle = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v54 = 0LL;
  v52 = 0;
  *(_QWORD *)FileAttributes = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v51 = 0;
  NtName = 0LL;
  v53 = 0LL;
  String2 = 0LL;
  IoStatusBlock = 0LL;
  v69 = 0LL;
  DestinationString = 0LL;
  ReturnedState = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  LODWORD(v60) = 0;
  memset(&v63, 0, sizeof(v63));
  v64 = 0LL;
  memset(FileInformation, 0, sizeof(FileInformation));
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpTemplateDirectory, &NtName, 0LL, &RelativeName) )
  {
    v5 = 3;
LABEL_3:
    RtlSetLastWin32Error(v5);
    return 0;
  }
  Buffer = NtName.Buffer;
  v46 = 0;
  v8 = 0;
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
  v10 = NtOpenFile(&FileHandle, 0x100089u, &ObjectAttributes, &IoStatusBlock, 3u, 0x204021u);
  v11 = v10;
  if ( v10 >= 0 )
  {
    FileAttributes[0] = 128;
    v11 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v11 >= 0 )
    {
      if ( (FileAttributes[0] & 0x400) != 0 )
      {
        v11 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v54, 8u, FileAttributeTagInformation);
        if ( v11 < 0 )
          goto LABEL_15;
        if ( (unsigned int)(HIDWORD(v54) + 2147483613) <= 3
          || (unsigned int)(HIDWORD(v54) + 1610612733) <= 0x1A
          && (v13 = 67109377, _bittest(&v13, HIDWORD(v54) + 1610612733)) )
        {
          v46 = 1;
        }
        else
        {
          CloseHandle(FileHandle);
          v11 = NtOpenFile(&FileHandle, 0x100089u, &ObjectAttributes, &IoStatusBlock, 3u, 0x4021u);
          if ( v11 < 0 )
          {
LABEL_11:
            RtlReleaseRelativeName(&RelativeName);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
LABEL_12:
            v12 = v11;
LABEL_13:
            BaseSetLastNTError(v12);
            return 0;
          }
        }
      }
      v14 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v51, 4u, FileCaseSensitiveInformation);
      v11 = v14;
      if ( v14 >= 0 )
      {
        if ( (v51 & 1) != 0 )
          v8 = 1;
        goto LABEL_27;
      }
      if ( v14 == -1073741811 || v14 == -1073741637 )
        goto LABEL_27;
    }
LABEL_15:
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    CloseHandle(FileHandle);
    goto LABEL_12;
  }
  if ( v10 != -1073741811 )
    goto LABEL_11;
  v11 = NtOpenFile(&FileHandle, 0x100089u, &ObjectAttributes, &IoStatusBlock, 3u, 0x4021u);
  if ( v11 < 0 )
    goto LABEL_11;
LABEL_27:
  if ( !RtlDosPathNameToRelativeNtPathName_U(lpNewDirectory, &String2, 0LL, &v63) )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    NtClose(FileHandle);
    v5 = 3;
    goto LABEL_3;
  }
  v15 = String2.Buffer;
  if ( RtlEqualUnicodeString(&NtName, &String2, 1u) )
  {
    RtlReleaseRelativeName(&RelativeName);
    RtlReleaseRelativeName(&v63);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    NtClose(FileHandle);
    v5 = 123;
    goto LABEL_3;
  }
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( !RtlAreLongPathsEnabled() && String2.Length > 0x1F0u )
  {
    FilePart = 0LL;
    if ( *lpNewDirectory != 92 || lpNewDirectory[1] != 92 || lpNewDirectory[2] != 63 || lpNewDirectory[3] != 92 )
    {
      InputPathType = RtlPathTypeUnknown;
      FullPathName_UEx = RtlGetFullPathName_UEx((PWSTR)lpNewDirectory, 0, 0LL, &FilePart, &InputPathType);
      if ( FullPathName_UEx < 0 )
        BaseSetLastNTError(FullPathName_UEx);
      if ( !((unsigned int)InputPathType >> 1) || ((unsigned int)InputPathType >> 1) + 12 > 0x104 )
      {
        RtlReleaseRelativeName(&v63);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
        CloseHandle(FileHandle);
        v5 = 206;
        goto LABEL_3;
      }
    }
  }
  if ( v63.RelativeName.Length )
    String2 = v63.RelativeName;
  else
    v63.ContainingDirectory = 0LL;
  v17 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v52, 4u, FileEaInformation);
  if ( v17 < 0 )
  {
    RtlReleaseRelativeName(&v63);
    v18 = v15;
    goto LABEL_50;
  }
  v19 = v52;
  if ( v52 )
  {
    while ( 1 )
    {
      v19 *= 2;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v19);
      EaBuffer = Heap;
      if ( !Heap )
        break;
      v24 = NtQueryEaFile(FileHandle, &IoStatusBlock, Heap, v19, 0, 0LL, 0, 0LL, 1u);
      if ( v24 >= 0 )
      {
        EaLength = IoStatusBlock.Information;
      }
      else
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
        EaBuffer = 0LL;
        IoStatusBlock.Information = 0LL;
      }
      if ( v24 != -2147483643 && v24 != -1073741789 )
        goto LABEL_55;
      EaLength = 0;
    }
    RtlReleaseRelativeName(&v63);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    CloseHandle(FileHandle);
    goto LABEL_70;
  }
  EaBuffer = 0LL;
LABEL_55:
  ObjectAttributes.RootDirectory = v63.ContainingDirectory;
  ObjectAttributes.ObjectName = &String2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( v68 )
    ObjectAttributes.SecurityDescriptor = v68->lpSecurityDescriptor;
  v21 = FileAttributes[0] & 0xFFFFFBFF;
  v22 = (FileAttributes[0] & 0x400) != 0 ? 2 : 0;
  FileAttributes[0] &= ~0x400u;
  if ( HIDWORD(v54) == -1610612724 )
  {
    InputPathType = RtlPathTypeDriveRelative|0x20;
    v17 = RtlAcquirePrivilege((PULONG)&InputPathType, 1u, 0, &ReturnedState);
    if ( v17 < 0 )
    {
LABEL_59:
      RtlReleaseRelativeName(&v63);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
      if ( !EaBuffer )
        goto LABEL_51;
      v18 = (PWCH)EaBuffer;
LABEL_50:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
LABEL_51:
      CloseHandle(FileHandle);
LABEL_52:
      v12 = v17;
      goto LABEL_13;
    }
    v21 = FileAttributes[0];
  }
  v17 = NtCreateFile(
          &Handle,
          v22 + 1048961,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          v21,
          3u,
          2u,
          0x204021u,
          EaBuffer,
          EaLength);
  if ( HIDWORD(v54) == -1610612724 )
    RtlReleasePrivilege(ReturnedState);
  if ( v17 == -1073741811 || v17 == -1073741790 )
  {
    v25 = v46;
    if ( v46 )
      goto LABEL_59;
    v17 = NtCreateFile(
            &Handle,
            0x100181u,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            FileAttributes[0],
            3u,
            2u,
            0x4021u,
            EaBuffer,
            EaLength);
  }
  else
  {
    v25 = v46;
  }
  RtlReleaseRelativeName(&v63);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  if ( EaBuffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
  if ( v17 < 0 )
  {
    NtClose(FileHandle);
    if ( RtlIsDosDeviceName_U(Name) )
      v17 = -1073741565;
    goto LABEL_52;
  }
  if ( v25 )
  {
    v26 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
    v27 = v26;
    if ( !v26 )
    {
      NtClose(FileHandle);
      NtClose(Handle);
LABEL_70:
      v12 = -1073741801;
      goto LABEL_13;
    }
    v11 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A8u, 0LL, 0, v26, 0x4000u);
    if ( v11 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
      NtClose(FileHandle);
      NtClose(Handle);
      goto LABEL_12;
    }
    if ( *(_DWORD *)v27 != -1610612733 )
    {
      if ( *(_DWORD *)v27 != -1610612724 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
        NtClose(FileHandle);
        NtClose(Handle);
        v12 = -1073741773;
        goto LABEL_13;
      }
      goto LABEL_96;
    }
    v28 = v27[4];
    v29 = (char *)v27 + v28;
    if ( v27[5] != 96 && (v27[5] != 98 || *(unsigned __int16 *)((char *)v27 + v28 + 112) != 92)
      || *((_WORD *)v29 + 8) != 92
      || (v32 = *(unsigned __int16 *)((char *)v27 + v28 + 18), v32 != 63) && v32 != 92
      || *(unsigned __int16 *)((char *)v27 + v28 + 20) != 63
      || *(unsigned __int16 *)((char *)v27 + v28 + 22) != 92
      || *(unsigned __int16 *)((char *)v27 + v28 + 24) != 86
      || *(unsigned __int16 *)((char *)v27 + v28 + 26) != 111
      || *(unsigned __int16 *)((char *)v27 + v28 + 28) != 108
      || *(unsigned __int16 *)((char *)v27 + v28 + 30) != 117
      || *(unsigned __int16 *)((char *)v27 + v28 + 32) != 109
      || *(unsigned __int16 *)((char *)v27 + v28 + 34) != 101
      || *(unsigned __int16 *)((char *)v27 + v28 + 36) != 123
      || *(unsigned __int16 *)((char *)v27 + v28 + 54) != 45
      || *(unsigned __int16 *)((char *)v27 + v28 + 64) != 45
      || *(unsigned __int16 *)((char *)v27 + v28 + 74) != 45
      || *(unsigned __int16 *)((char *)v27 + v28 + 84) != 45
      || *(unsigned __int16 *)((char *)v27 + v28 + 110) != 125
      || v27[5] != 98
      || v32 != 63 )
    {
LABEL_96:
      v30 = 1;
      inited = NtFsControlFile(Handle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900A4u, v27, v27[2] + 8, 0LL, 0);
      goto LABEL_97;
    }
    inited = RtlInitUnicodeStringEx(&DestinationString, Name);
    v33 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 4LL);
    v34 = v33;
    if ( v33 )
    {
      if ( inited >= 0 )
      {
        memcpy_0(v33, DestinationString.Buffer, DestinationString.Length);
        v34[(unsigned __int64)DestinationString.Length >> 1] = 0;
        v35 = (unsigned __int64)DestinationString.Length >> 1;
        if ( DestinationString.Buffer[v35 - 1] != 92 )
        {
          v34[v35] = 92;
          v34[((unsigned __int64)DestinationString.Length >> 1) + 1] = 0;
        }
        *(unsigned __int16 *)((char *)v27 + v28 + 18) = 92;
        if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() )
        {
          v30 = SetVolumeMountPointWStub(v34, v29 + 16);
        }
        else
        {
          v30 = 0;
          BaseSetLastNTError(-1073741637);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
        *(unsigned __int16 *)((char *)v27 + v28 + 18) = 63;
LABEL_97:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
        NtClose(FileHandle);
        NtClose(Handle);
        if ( !v30 )
          return 0;
        if ( inited < 0 )
        {
          v12 = inited;
          goto LABEL_13;
        }
        return 1;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
      BaseSetLastNTError(inited);
    }
    else
    {
      RtlSetLastWin32Error(8u);
    }
    v30 = 0;
    goto LABEL_97;
  }
  v36 = FileAttributes[0];
  if ( (FileAttributes[0] & 0x180000) != 0
    && (FileAttributes[0] &= 0x180000u,
        v17 = NtSetInformationFile(Handle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation),
        v17 < 0)
    || v8 && (v17 = NtSetInformationFile(Handle, &IoStatusBlock, &v51, 4u, FileCaseSensitiveInformation), v17 < 0) )
  {
    NtClose(FileHandle);
    NtClose(Handle);
    goto LABEL_52;
  }
  v37 = 4096;
  LODWORD(v53) = 4096;
  while ( 1 )
  {
    v38 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v37);
    v39 = v38;
    if ( !v38 )
      break;
    v17 = NtQueryInformationFile(FileHandle, &IoStatusBlock, v38, v37, FileStreamInformation);
    if ( v17 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
      v37 *= 2;
      v39 = 0LL;
    }
    if ( v17 != -2147483643 && v17 != -1073741789 )
      goto LABEL_143;
  }
  BaseMarkFileForDelete(Handle, v36);
  BaseSetLastNTError(-1073741801);
LABEL_143:
  if ( v17 >= 0 && IoStatusBlock.Information )
  {
    for ( i = v39; ; i = (unsigned int *)((char *)i + *i) )
    {
      *((_QWORD *)&v64 + 1) = i + 6;
      InputPathType = RtlPathTypeUnknown;
      LOWORD(v64) = *((_WORD *)i + 2);
      WORD1(v64) = v64;
      ObjectAttributes.RootDirectory = FileHandle;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v64;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 0;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( NtCreateFile(&v61, 0x80100000, &ObjectAttributes, &IoStatusBlock, 0LL, 0, 1u, 1u, 0x20u, 0LL, 0) >= 0 )
      {
        v41 = 0LL;
        v42 = (unsigned __int16)v64 >> 1;
        if ( (unsigned __int16)v64 >> 1 )
        {
          v43 = *((_QWORD *)&v64 + 1);
          do
          {
            if ( (unsigned int)v41 >= 0x100 )
              break;
            v44 = (unsigned int)v41;
            v41 = (unsigned int)(v41 + 1);
            v72[v44] = *(_WORD *)(v43 + 2 * v44);
          }
          while ( (unsigned int)v41 < (unsigned int)v42 );
        }
        v45 = 2LL * (unsigned int)v41;
        if ( v45 >= 0x202 )
          _report_rangecheckfailure(v45, v41, v42);
        v72[(unsigned int)v41] = 0;
        v62 = (HANDLE)-1LL;
        HIDWORD(v53) = 0;
        BaseCopyStream(
          0LL,
          &v61,
          0x80100000,
          v72,
          Handle,
          0,
          (__int64 *)i + 1,
          (int *)&v53 + 1,
          &v62,
          0LL,
          (ULONG *)&v53,
          &v69,
          0LL,
          0,
          0,
          0,
          (__int64)&InputPathType,
          0,
          0,
          0,
          0,
          (ULONG *)&v60);
        NtClose(v61);
        if ( v62 != (HANDLE)-1LL )
          NtClose(v62);
      }
      if ( !*i )
        break;
    }
  }
  if ( v39 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v39);
  NtClose(FileHandle);
  if ( Handle )
    NtClose(Handle);
  return 1;
}
