/*
 * XREFs of TelemetryData_pInitWerContext
 * Callers:
 *     TelemetryData_SubmitReport
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     RegFreeInfo
 *     RegRetrieveValueInfo
 *     RtlStringCbPrintfW
 */

__int64 __fastcall TelemetryData_pInitWerContext(__int64 a1)
{
  int v2; // ebx
  void *v3; // rbx
  unsigned int v4; // eax
  size_t v5; // r8
  NTSTATUS PersistedStateLocation; // ebx
  WCHAR *TargetPath; // rdi
  NTSTATUS v8; // eax
  ULONG BufferLengthOut; // [rsp+70h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v12; // [rsp+80h] [rbp-80h] BYREF
  HANDLE FileHandle; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v14[2]; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING ValueName; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES v18; // [rsp+D0h] [rbp-30h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp+0h] BYREF
  wchar_t pszDest[264]; // [rsp+130h] [rbp+30h] BYREF

  v14[0] = 2883628LL;
  *(_QWORD *)&ValueName.Length = 2883628LL;
  v14[1] = L"LiveKernelReportsPath";
  ValueName.Buffer = L"LiveKernelReportsPath";
  FileHandle = 0LL;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  memset(&v18, 0, sizeof(v18));
  memset(pszDest, 0, 0x208uLL);
  BufferLengthOut = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v14;
  KeyHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0
    && (v12 = 0LL, v2 = RegRetrieveValueInfo(KeyHandle, &ValueName, &v12), ZwClose(KeyHandle), v2 >= 0)
    && (v3 = v12) != 0LL
    && v12[1] == 1 )
  {
    v4 = v12[2];
    v5 = 518LL;
    if ( v4 <= 0x206 )
    {
      v5 = v4;
    }
    memmove((void *)(a1 + 104), v12 + 3, v5);
    RegFreeInfo(v3);
  }
  else
  {
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"LiveKernelReports",
                               0LL,
                               L"\\SystemRoot\\LiveKernelReports",
                               LocationTypeFileSystem,
                               0LL,
                               0,
                               &BufferLengthOut);
    if ( PersistedStateLocation != STATUS_BUFFER_OVERFLOW || BufferLengthOut > 0x104 )
    {
      return (unsigned int)PersistedStateLocation;
    }
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, BufferLengthOut, 'taDT');
    if ( !TargetPath )
    {
      return (unsigned int)-1073741670;
    }
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"LiveKernelReports",
                               0LL,
                               L"\\SystemRoot\\LiveKernelReports",
                               LocationTypeFileSystem,
                               TargetPath,
                               BufferLengthOut,
                               &BufferLengthOut);
    if ( PersistedStateLocation < 0 )
    {
      ExFreePoolWithTag(TargetPath, 'taDT');
      return (unsigned int)PersistedStateLocation;
    }
    RtlStringCbPrintfW((NTSTRSAFE_PWSTR)(a1 + 104), 0x208uLL, L"%ws", TargetPath);
    ExFreePoolWithTag(TargetPath, 'taDT');
  }
  *(_WORD *)(a1 + 622) = 0;
  PersistedStateLocation = RtlStringCbPrintfW(pszDest, 0x208uLL, L"%ws\\%ws", a1 + 104, a1 + 624);
  if ( PersistedStateLocation >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, pszDest);
    v18.Length = 48;
    v18.RootDirectory = 0LL;
    v18.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    v18.ObjectName = &DestinationString;
    *(_OWORD *)&v18.SecurityDescriptor = 0LL;
    v8 = IoCreateFile(
           &FileHandle,
           GENERIC_ALL,
           &v18,
           &IoStatusBlock,
           0LL,
           0x80u,
           FILE_SHARE_READ|FILE_SHARE_WRITE,
           FILE_CREATE,
           FILE_DIRECTORY_FILE,
           0LL,
           0,
           CreateFileTypeNone,
           0LL,
           0x100u);
    PersistedStateLocation = v8;
    if ( v8 < 0 )
    {
      if ( v8 == STATUS_OBJECT_NAME_COLLISION || IoStatusBlock.Information == 4 )
      {
        return 0;
      }
    }
    else
    {
      ZwClose(FileHandle);
    }
  }
  return (unsigned int)PersistedStateLocation;
}
