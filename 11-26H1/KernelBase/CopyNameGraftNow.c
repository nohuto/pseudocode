/*
 * XREFs of CopyNameGraftNow @ 0x1800D2548
 * Callers:
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     DeleteFileW @ 0x1800D2D60 (DeleteFileW.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x1801314C0 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall CopyNameGraftNow(
        HANDLE FileHandle,
        PCWSTR DosFileName,
        const WCHAR *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _BYTE *a8,
        HANDLE Event)
{
  NTSTATUS Status; // ebx
  int Information; // r12d
  unsigned __int16 *OutputBuffer; // r14
  int v15; // eax
  const WCHAR *v16; // rsi
  int v17; // eax
  ULONG v18; // eax
  NTSTATUS v19; // eax
  unsigned int v20; // edi
  PWCH v21; // rax
  int v22; // eax
  NTSTATUS v23; // eax
  NTSTATUS v24; // ecx
  HANDLE FileHandlea; // [rsp+68h] [rbp-120h] BYREF
  int v27; // [rsp+70h] [rbp-118h]
  PCWSTR DosFileNamea; // [rsp+78h] [rbp-110h] BYREF
  PVOID ReturnedState; // [rsp+80h] [rbp-108h] BYREF
  PVOID P; // [rsp+88h] [rbp-100h]
  PVOID Buffer; // [rsp+90h] [rbp-F8h]
  _UNICODE_STRING NtFileName; // [rsp+98h] [rbp-F0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-E0h] BYREF
  _UNICODE_STRING String2; // [rsp+B8h] [rbp-D0h] BYREF
  _IO_STATUS_BLOCK v35; // [rsp+C8h] [rbp-C0h] BYREF
  int v36; // [rsp+D8h] [rbp-B0h]
  const WCHAR *v37; // [rsp+E0h] [rbp-A8h]
  unsigned __int16 *v38; // [rsp+E8h] [rbp-A0h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-98h] BYREF
  _OWORD FileInformation[2]; // [rsp+120h] [rbp-68h] BYREF
  __int64 v41; // [rsp+140h] [rbp-48h]

  DosFileNamea = a3;
  v37 = a3;
  Status = 0;
  FileHandlea = (HANDLE)-1LL;
  IoStatusBlock = 0LL;
  memset(FileInformation, 0, sizeof(FileInformation));
  v41 = 0LL;
  v36 = 0;
  NtFileName = 0LL;
  String2 = 0LL;
  P = 0LL;
  Buffer = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v35 = 0LL;
  Information = 0;
  v27 = 0;
  ReturnedState = 0LL;
  OutputBuffer = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  v38 = OutputBuffer;
  if ( !OutputBuffer )
  {
    BaseSetLastNTError(-1073741801);
    return 0LL;
  }
  v15 = RtlDosPathNameToNtPathName_U_WithStatus(DosFileName, &NtFileName, 0LL, 0LL);
  if ( v15 < 0 )
  {
    if ( v15 == -1073741801 || v15 == -1073741670 )
      BaseSetLastNTError(v15);
    else
      RtlSetLastWin32Error(3u);
    FileHandlea = (HANDLE)-1LL;
    v16 = DosFileNamea;
    goto LABEL_69;
  }
  P = NtFileName.Buffer;
  v16 = DosFileNamea;
  v17 = RtlDosPathNameToNtPathName_U_WithStatus(DosFileNamea, &String2, 0LL, 0LL);
  if ( v17 < 0 )
  {
    if ( v17 == -1073741801 || v17 == -1073741670 )
      BaseSetLastNTError(v17);
    else
      RtlSetLastWin32Error(3u);
  }
  else
  {
    Buffer = String2.Buffer;
    if ( !RtlEqualUnicodeString(&NtFileName, &String2, 1u) )
    {
      Status = NtFsControlFile(FileHandle, Event, 0LL, 0LL, &IoStatusBlock, 0x900A8u, 0LL, 0, OutputBuffer, 0x4000u);
      if ( Status == 259 )
      {
        do
        {
          v23 = NtWaitForSingleObject(Event, 1u, 0LL);
          Status = v23;
          if ( v23 >= 0 && v23 != 257 )
            Status = IoStatusBlock.Status;
        }
        while ( Status == 257 );
      }
      if ( Status < 0 )
        goto LABEL_57;
      if ( *(_DWORD *)OutputBuffer == -1610612733 )
      {
        if ( *(_DWORD *)OutputBuffer != -1610612724 )
        {
LABEL_9:
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = 64;
          ObjectAttributes.ObjectName = &String2;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( (a4 & 1) != 0 )
            v18 = !(*a8 & 1) | 2;
          else
            v18 = 2 * (*(_DWORD *)a8 & 1);
          Status = NtCreateFile(
                     &FileHandlea,
                     0xC0000000,
                     &ObjectAttributes,
                     &v35,
                     0LL,
                     0,
                     3u,
                     v18,
                     a4 | 0x200000,
                     0LL,
                     0);
          if ( Status >= 0 )
          {
            Information = v35.Information;
            v27 = v35.Information;
            if ( NtFileName.Length == 96 )
            {
              v21 = NtFileName.Buffer;
            }
            else if ( NtFileName.Length != 98 || (v21 = NtFileName.Buffer, NtFileName.Buffer[48] != 92) )
            {
LABEL_14:
              v19 = NtFsControlFile(
                      FileHandlea,
                      0LL,
                      0LL,
                      0LL,
                      &IoStatusBlock,
                      0x900A4u,
                      OutputBuffer,
                      OutputBuffer[2] + 8,
                      0LL,
                      0);
              Status = v19;
              if ( v19 >= 0 )
              {
LABEL_15:
                v19 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
                Status = v19;
                if ( v19 >= 0 )
                {
                  FileInformation[0] = 0LL;
                  LODWORD(v41) = 0;
                  Status = NtSetInformationFile(
                             FileHandlea,
                             &IoStatusBlock,
                             FileInformation,
                             0x28u,
                             FileBasicInformation);
                  if ( Status == -1073741757 )
                  {
                    CloseHandle(FileHandlea);
                    Status = NtCreateFile(
                               &FileHandlea,
                               0x100u,
                               &ObjectAttributes,
                               &v35,
                               0LL,
                               0,
                               0,
                               1u,
                               a4 | 0x200000,
                               0LL,
                               0);
                    if ( Status >= 0 )
                      Status = NtSetInformationFile(
                                 FileHandlea,
                                 &IoStatusBlock,
                                 FileInformation,
                                 0x28u,
                                 FileBasicInformation);
                  }
                  v20 = 1;
                  goto LABEL_70;
                }
              }
LABEL_63:
              v24 = v19;
              goto LABEL_59;
            }
            if ( *v21 == 92
              && (v21[1] == 63 || v21[1] == 92)
              && v21[2] == 63
              && v21[3] == 92
              && v21[4] == 86
              && v21[5] == 111
              && v21[6] == 108
              && v21[7] == 117
              && v21[8] == 109
              && v21[9] == 101
              && v21[10] == 123
              && v21[19] == 45
              && v21[24] == 45
              && v21[29] == 45
              && v21[34] == 45
              && v21[47] == 125 )
            {
              if ( !RtlGetCurrentTransaction() )
              {
                if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() )
                {
                  v22 = SetVolumeMountPointWStub(v16, OutputBuffer + 8);
                }
                else
                {
                  BaseSetLastNTError(-1073741637);
                  v22 = 0;
                }
                if ( !v22 )
                  goto LABEL_69;
                goto LABEL_15;
              }
              v24 = -1073741637;
LABEL_59:
              BaseSetLastNTError(v24);
              goto LABEL_69;
            }
            goto LABEL_14;
          }
          FileHandlea = (HANDLE)-1LL;
LABEL_57:
          v24 = Status;
          goto LABEL_59;
        }
      }
      else if ( *(_DWORD *)OutputBuffer != -1610612724 )
      {
        v24 = -1073741773;
        goto LABEL_59;
      }
      LODWORD(DosFileNamea) = 35;
      v19 = RtlAcquirePrivilege((PULONG)&DosFileNamea, 1u, 0, &ReturnedState);
      Status = v19;
      if ( v19 < 0 )
        goto LABEL_63;
      goto LABEL_9;
    }
  }
  FileHandlea = (HANDLE)-1LL;
LABEL_69:
  v20 = 0;
LABEL_70:
  if ( FileHandlea != (HANDLE)-1LL )
    CloseHandle(FileHandlea);
  if ( ReturnedState )
    RtlReleasePrivilege(ReturnedState);
  if ( Status < 0 && Information == 2 )
    DeleteFileW(v16);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
  return v20;
}
