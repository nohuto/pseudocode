/*
 * XREFs of SdbpGetFileTimestamp
 * Callers:
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpOpenLocalDatabaseEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AslLogCallPrintf
 *     memset_0
 */

__int64 __fastcall SdbpGetFileTimestamp(_QWORD *a1, const WCHAR *a2, int a3)
{
  _UNICODE_STRING *p_DestinationString; // rbx
  NTSTATUS v7; // ebx
  HMODULE ModuleHandleW; // rax
  FARPROC ProcAddress; // rax
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+68h] [rbp-98h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  __int128 FileInformation; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v22; // [rsp+D8h] [rbp-28h]
  __int64 v23; // [rsp+E8h] [rbp-18h]
  _BYTE v24[24]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v25; // [rsp+108h] [rbp+8h]

  v23 = 0LL;
  *(_QWORD *)&NtFileName.Length = 0LL;
  FileHandle = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v22 = 0LL;
  memset_0(v24, 0, 0x48uLL);
  NtFileName.Buffer = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  p_DestinationString = &DestinationString;
  if ( _wcsnicmp(a2, L"\\SystemRoot\\", 0xCuLL) )
  {
    v7 = RtlDosPathNameToNtPathName_U_WithStatus(a2, &NtFileName, 0LL, 0LL);
    if ( v7 < 0 )
    {
      goto LABEL_19;
    }
    p_DestinationString = &NtFileName;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = p_DestinationString;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( !ModuleHandleW )
  {
    v7 = STATUS_UNSUCCESSFUL;
    goto LABEL_19;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "NtQueryInformationByName");
  if ( ProcAddress )
  {
    v10 = ProcAddress(&ObjectAttributes, &IoStatusBlock, v24, 72LL, 68);
    v7 = v10;
    if ( v10 == -1073741772 )
    {
      goto LABEL_19;
    }
    if ( v10 >= 0 )
    {
      v11 = *((_QWORD *)&v25 + 1);
      v12 = v25;
LABEL_16:
      if ( a3 )
      {
        v11 = v12;
      }
      v7 = 0;
      *a1 = v11;
      goto LABEL_19;
    }
  }
  v13 = ZwCreateFile(
          &FileHandle,
          0x80100080,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0x80u,
          FILE_SHARE_READ,
          FILE_OPEN,
          FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
          0LL,
          0);
  v7 = v13;
  if ( v13 >= 0 )
  {
    v14 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
    v7 = v14;
    if ( v14 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetFileTimestamp",
        1561LL,
        (__int64)"Failed to get timestamp from %S. [%x]",
        a2,
        v14);
      goto LABEL_19;
    }
    v11 = *((_QWORD *)&v22 + 1);
    v12 = v22;
    v25 = v22;
    goto LABEL_16;
  }
  if ( v13 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpGetFileTimestamp", 1550LL, (__int64)"Failed to open file [%x]", v13);
  }
LABEL_19:
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  if ( NtFileName.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
  }
  return (unsigned int)v7;
}
