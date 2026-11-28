/*
 * XREFs of CreateFileInternal @ 0x1800504AC
 * Callers:
 *     ValidateAppXAliasFallback @ 0x180003D64 (ValidateAppXAliasFallback.c)
 *     GetVolumeNameForRoot @ 0x18004F1B0 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18004FF20 (BasepGetVolumeNameFromReparsePoint.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CreateFileA @ 0x180050E40 (CreateFileA.c)
 *     CreateFile2 @ 0x180050F60 (CreateFile2.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800E6210 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x1800EB1F0 (FindFirstVolumeW.c)
 *     GetTempFileNameW @ 0x1800FB410 (GetTempFileNameW.c)
 *     DeleteVolumeMountPointW @ 0x1800FBAC0 (DeleteVolumeMountPointW.c)
 *     CreateFile3 @ 0x18018E5A0 (CreateFile3.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     SbGetProcessSwitchContext @ 0x1800F6660 (SbGetProcessSwitchContext.c)
 *     BasepOpenParentDirectoryNoRedirection @ 0x18011B448 (BasepOpenParentDirectoryNoRedirection.c)
 *     BasepGetDirectoryRedirectionStatus @ 0x18019083C (BasepGetDirectoryRedirectionStatus.c)
 *     BasepGetFileRedirectionStatus @ 0x18019095C (BasepGetFileRedirectionStatus.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateFileInternal(PCWSTR DosFileName, int a2, ULONG a3, int a4, __int64 a5, char a6)
{
  char v7; // al
  int v8; // r14d
  int v9; // edi
  int v10; // r15d
  ULONG CreateDisposition; // r13d
  int inited; // eax
  ULONG EaLength; // esi
  HANDLE ContainingDirectory; // rax
  __int64 v15; // rcx
  void *v16; // rcx
  void *EaBuffer; // rdi
  ULONG v18; // r11d
  int v19; // edx
  int v20; // r8d
  ULONG v21; // edx
  void (__fastcall *v22)(ULONG *); // rax
  int v23; // r15d
  ULONG FileAttributes; // r12d
  ACCESS_MASK v25; // r14d
  int v26; // ebx
  ULONG v27; // ecx
  int v29; // ecx
  ULONG v30; // ecx
  ULONG v31; // r14d
  PVOID Heap; // rax
  __int64 ProcessSwitchContext; // rax
  int v34; // eax
  NTSTATUS v35; // r12d
  ULONG v36; // edx
  char v37; // [rsp+60h] [rbp-A0h]
  ULONG CreateOptions; // [rsp+64h] [rbp-9Ch] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-98h] BYREF
  int v40; // [rsp+70h] [rbp-90h]
  int v41; // [rsp+74h] [rbp-8Ch]
  ULONG ShareAccess; // [rsp+78h] [rbp-88h]
  int v43; // [rsp+7Ch] [rbp-84h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  ULONG v45; // [rsp+90h] [rbp-70h] BYREF
  int v46; // [rsp+94h] [rbp-6Ch]
  int v47; // [rsp+98h] [rbp-68h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-60h] BYREF
  int v49; // [rsp+B0h] [rbp-50h]
  __int64 FileInformation; // [rsp+B8h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-18h] BYREF
  PVOID P; // [rsp+118h] [rbp+18h]
  __int64 v55; // [rsp+120h] [rbp+20h] BYREF
  int v56; // [rsp+128h] [rbp+28h]
  int v57; // [rsp+1A8h] [rbp+A8h]

  v46 = a4;
  v40 = a2;
  CreateOptions = 0;
  FileInformation = 0LL;
  v45 = 0;
  v7 = a3;
  ShareAccess = a3;
  v55 = 0LL;
  v8 = a2;
  v56 = 0;
  FileHandle = (HANDLE)-1LL;
  Handle = (HANDLE)-1LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( a5 )
  {
    if ( *(_DWORD *)a5 < 0x20u )
      goto LABEL_98;
    v9 = *(_DWORD *)(a5 + 12);
    v10 = *(_DWORD *)(a5 + 8);
    v41 = *(_DWORD *)(a5 + 4);
    v7 = ShareAccess;
  }
  else
  {
    v9 = 0;
    v41 = 0;
    v10 = 0;
  }
  if ( (a6 & 3) != 0 || (v10 & 0x10000) == 0 )
  {
    v37 = 0;
  }
  else if ( !a2 || (v37 = 1, (v7 & 4) != 0) )
  {
    RtlSetLastWin32Error(0xA0u);
    return -1LL;
  }
  switch ( a4 )
  {
    case 1:
      CreateDisposition = 2;
LABEL_7:
      inited = RtlInitUnicodeStringEx(&DestinationString, DosFileName);
      if ( inited < 0 )
        goto LABEL_62;
      if ( DestinationString.Length <= 1u || (v47 = 1, DosFileName[(DestinationString.Length >> 1) - 1] != 92) )
        v47 = 0;
      CreateOptions = 0;
      inited = RtlDosPathNameToRelativeNtPathName_U_WithStatus(DosFileName, &DestinationString, 0LL, &RelativeName);
      EaLength = 0;
      if ( inited >= 0 )
      {
        P = DestinationString.Buffer;
        if ( RelativeName.RelativeName.Length )
        {
          DestinationString = RelativeName.RelativeName;
          ContainingDirectory = RelativeName.ContainingDirectory;
        }
        else
        {
          ContainingDirectory = 0LL;
          RelativeName.ContainingDirectory = 0LL;
        }
        ObjectAttributes.RootDirectory = ContainingDirectory;
        ObjectAttributes.Length = 48;
        v49 = v10 & 0x1000000;
        ObjectAttributes.SecurityDescriptor = 0LL;
        ObjectAttributes.Attributes = ((v10 & 0x1000000) == 0 ? 0x40 : 0) | ((v10 & 0x20000) != 0 ? 0x800 : 0);
        ObjectAttributes.ObjectName = &DestinationString;
        if ( (v9 & 0x100000) != 0 )
        {
          LOBYTE(v56) = (v9 & 0x40000) != 0;
          v29 = (-(unsigned __int8)v56 & 0xFFFC0000) + 983040;
          if ( (v9 & 0x80000) != 0 )
          {
            BYTE1(v56) = 1;
            v29 = (v9 & 0x40000) != 0 ? 196608 : 458752;
          }
          else
          {
            BYTE1(v56) = 0;
          }
          HIDWORD(v55) = (v9 & (unsigned int)v29) >> 16;
        }
        else
        {
          LOWORD(v56) = 257;
          HIDWORD(v55) = 2;
        }
        LODWORD(v55) = 12;
        ObjectAttributes.SecurityQualityOfService = &v55;
        if ( a5 )
        {
          v15 = *(_QWORD *)(a5 + 16);
          if ( v15 )
          {
            ObjectAttributes.SecurityDescriptor = *(PVOID *)(v15 + 8);
            if ( *(_DWORD *)(v15 + 16) )
              ObjectAttributes.Attributes = ((v10 & 0x1000000) != 0 ? 2 : 66) | ((v10 & 0x20000) != 0 ? 0x800 : 0);
          }
          v16 = *(void **)(a5 + 24);
          if ( v16 )
          {
            if ( v16 != (void *)-1LL && NtQueryInformationFile(v16, &IoStatusBlock, &v45, 4u, FileEaInformation) >= 0 )
            {
              v31 = v45;
              if ( v45 )
              {
                while ( 1 )
                {
                  v31 *= 2;
                  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v31);
                  EaBuffer = Heap;
                  if ( !Heap )
                  {
                    v26 = -1073741801;
                    goto LABEL_45;
                  }
                  v35 = NtQueryEaFile(*(HANDLE *)(a5 + 24), &IoStatusBlock, Heap, v31, 0, 0LL, 0, 0LL, 1u);
                  if ( v35 >= 0 )
                  {
                    EaLength = IoStatusBlock.Information;
                  }
                  else
                  {
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
                    EaBuffer = 0LL;
                    IoStatusBlock.Information = 0LL;
                  }
                  if ( v35 != -2147483643 && v35 != -1073741789 )
                    break;
                  EaLength = 0;
                }
                v8 = v40;
LABEL_20:
                v40 = 0;
                v18 = ((v10 & 0x2000000) != 0 ? 0x4000 : 0) | ((v10 & 0x10000000) != 0 ? 0x800 : 0) | ((v10 & 0x8000000) != 0 ? 4 : 0) | ((v10 & 0x40000000) == 0 ? 0x20 : 0) | CreateOptions | ((v10 & 0x20000000) != 0 ? 8 : 0) | (v10 >> 31) & 2;
                v19 = (v10 & 0x800000) != 0 ? 0x40000 : 0;
                v20 = (v10 & 0x40000) != 0 ? 0x10000 : 0;
                CreateOptions = v20 | v19 | v18;
                if ( (NtCurrentTeb()->SameTebFlags & 0x800) != 0 )
                {
                  v20 = (v10 & 0x40000) != 0 ? 327680 : 0x40000;
                  CreateOptions = v20 | v19 | v18;
                }
                v43 = v10 & 0x4000000;
                if ( (v10 & 0x4000000) != 0 )
                {
                  v19 = (v10 & 0x800000) != 0 ? 266240 : 4096;
                  CreateOptions = v19 | v18 | v20;
                  v8 |= 0x10000u;
                }
                v21 = v20 | v18 | v19;
                if ( (v10 & 0x200000) != 0 )
                {
                  v21 |= 0x200000u;
                  CreateOptions = v21;
                }
                if ( (v10 & 0x100000) != 0 )
                {
                  v21 |= 0x400000u;
                  CreateOptions = v21;
                }
                if ( (v10 & 0x2000000) != 0 )
                {
                  if ( (v41 & 0x10) == 0 || !v49 || CreateDisposition != 2 )
                  {
LABEL_31:
                    v57 = a6 & 2;
                    if ( v57 )
                    {
                      CreateOptions = v21 | 0x20000;
                      ProcessSwitchContext = SbGetProcessSwitchContext(NtCurrentPeb()->pShimData);
                      if ( ProcessSwitchContext && *(_QWORD *)(ProcessSwitchContext + 24) == 0x6000200000000LL )
                        v40 = 1;
                    }
                    else
                    {
                      v22 = (void (__fastcall *)(ULONG *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 1LL);
                      if ( v22 )
                        v22(&CreateOptions);
                    }
                    v23 = v46;
                    if ( v37 )
                    {
                      if ( ((v46 - 1) & 0xFFFFFFFC) == 0 && v46 != 3 )
                      {
                        v26 = BasepOpenParentDirectoryNoRedirection(&DestinationString, &Handle);
                        if ( v26 < 0 )
                          goto LABEL_43;
                      }
                    }
                    FileAttributes = v41 & 0x5AFFA7;
                    v25 = v8 | 0x100080;
                    v26 = NtCreateFile(
                            &FileHandle,
                            v25,
                            &ObjectAttributes,
                            &IoStatusBlock,
                            0LL,
                            v41 & 0x5AFFA7,
                            ShareAccess,
                            CreateDisposition,
                            CreateOptions,
                            EaBuffer,
                            EaLength);
                    if ( v26 == -1073741790 )
                    {
                      if ( !v40 && v57 )
                        goto LABEL_66;
                      v36 = CreateOptions;
                      if ( (ShareAccess & 1) != 0 || (CreateOptions & 0x20000) == 0 )
                        goto LABEL_66;
                      CreateOptions &= ~0x20000u;
                      v26 = NtCreateFile(
                              &FileHandle,
                              v25,
                              &ObjectAttributes,
                              &IoStatusBlock,
                              0LL,
                              FileAttributes,
                              ShareAccess,
                              CreateDisposition,
                              v36 & 0xFFFDFFFF,
                              EaBuffer,
                              EaLength);
                    }
                    if ( v26 < 0 )
                    {
LABEL_66:
                      FileHandle = (HANDLE)-1LL;
LABEL_43:
                      if ( Handle != (HANDLE)-1LL )
                        NtClose(Handle);
LABEL_45:
                      RtlReleaseRelativeName(&RelativeName);
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                      if ( EaBuffer )
                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, EaBuffer);
                      if ( v26 >= 0 )
                        return (__int64)FileHandle;
                      BaseSetLastNTError(v26);
                      if ( v26 == -1073741771 )
                      {
                        v30 = 80;
                      }
                      else
                      {
                        if ( v26 != -1073741638 )
                          return (__int64)FileHandle;
                        v30 = 3;
                        if ( !v47 )
                          v30 = 5;
                      }
                      RtlSetLastWin32Error(v30);
                      return (__int64)FileHandle;
                    }
                    if ( v37 )
                    {
                      v34 = (CreateOptions & 1) != 0
                          ? BasepGetDirectoryRedirectionStatus(DestinationString.Buffer, FileHandle)
                          : BasepGetFileRedirectionStatus(DestinationString.Buffer, FileHandle);
                      v26 = v34;
                      if ( v34 < 0 )
                      {
                        if ( v43 )
                        {
                          v43 = 8;
                          NtSetInformationFile(FileHandle, &IoStatusBlock, &v43, 4u, FileDispositionInformationEx);
                        }
                        goto LABEL_65;
                      }
                    }
                    if ( v23 == 5 )
                    {
                      FileInformation = 0LL;
                      v26 = NtSetInformationFile(
                              FileHandle,
                              &IoStatusBlock,
                              &FileInformation,
                              8u,
                              FileAllocationInformation);
                      if ( v26 < 0 )
                      {
LABEL_65:
                        NtClose(FileHandle);
                        goto LABEL_66;
                      }
                    }
                    else if ( v23 == 2 && IoStatusBlock.Information == 3 || v23 == 4 && IoStatusBlock.Information == 1 )
                    {
                      v27 = 183;
                      goto LABEL_42;
                    }
                    v27 = 0;
LABEL_42:
                    RtlSetLastWin32Error(v27);
                    goto LABEL_43;
                  }
                  v21 |= 1u;
                }
                else
                {
                  v21 |= 0x40u;
                }
                CreateOptions = v21;
                goto LABEL_31;
              }
              v8 = v40;
            }
          }
        }
        EaBuffer = 0LL;
        goto LABEL_20;
      }
      if ( inited == -1073741801 || inited == -1073741670 )
LABEL_62:
        BaseSetLastNTError(inited);
      else
        RtlSetLastWin32Error(3u);
      return -1LL;
    case 2:
      CreateDisposition = 5;
      goto LABEL_7;
    case 3:
      CreateDisposition = 1;
      goto LABEL_7;
    case 4:
      CreateDisposition = 3;
      goto LABEL_7;
    case 5:
      CreateDisposition = 1;
      if ( (a2 & 0x40000000) != 0 )
        goto LABEL_7;
      break;
  }
LABEL_98:
  BaseSetLastNTError(-1073741811);
  return -1LL;
}
