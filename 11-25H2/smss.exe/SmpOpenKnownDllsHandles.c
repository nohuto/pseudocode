/*
 * XREFs of SmpOpenKnownDllsHandles
 * Callers:
 *     SmpInitializeKnownDlls
 *     SmpLoadDataFromRegistry
 * Callees:
 *     SmpExpandKnownDllsPath
 *     SmpLogFailure
 *     SmpLogFailureString
 */

__int64 __fastcall SmpOpenKnownDllsHandles(
        const UNICODE_STRING *a1,
        const UNICODE_STRING *a2,
        int a3,
        HANDLE *a4,
        HANDLE *a5)
{
  HANDLE *v5; // r15
  NTSTATUS v10; // eax
  unsigned __int32 v11; // ebx
  PWCH Buffer; // r8
  int v13; // edx
  NTSTATUS v14; // eax
  int v15; // edx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-51h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-21h] BYREF
  HANDLE SymbolicLinkHandle; // [rsp+70h] [rbp-19h] BYREF
  PCWSTR DosFileName[2]; // [rsp+78h] [rbp-11h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v22[2]; // [rsp+98h] [rbp+Fh] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp+1Fh] BYREF
  HANDLE DirectoryHandle; // [rsp+100h] [rbp+77h] BYREF

  v5 = a5;
  *a4 = 0LL;
  FileHandle = 0LL;
  ObjectAttributes.SecurityDescriptor = 0LL;
  LODWORD(ObjectAttributes.SecurityQualityOfService) = 0;
  *v5 = 0LL;
  v22[1] = L"KnownDllPath";
  DirectoryHandle = 0LL;
  SymbolicLinkHandle = 0LL;
  v22[0] = 1703960LL;
  *(_OWORD *)DosFileName = 0LL;
  IoStatusBlock = 0LL;
  NtFileName = 0LL;
  memset(&ObjectAttributes, 0, 32);
  v10 = SmpExpandKnownDllsPath(a2, (PUNICODE_STRING)DosFileName);
  v11 = v10;
  if ( v10 < 0 )
  {
    DosFileName[1] = 0LL;
    if ( a2 )
    {
      Buffer = a2->Buffer;
    }
    else
    {
      Buffer = 0LL;
    }
    v13 = 3847;
    goto LABEL_6;
  }
  v10 = RtlDosPathNameToNtPathName_U_WithStatus(DosFileName[1], &NtFileName, 0LL, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    Buffer = (PWCH)DosFileName[1];
    v13 = 3864;
    NtFileName.Buffer = 0LL;
LABEL_6:
    SmpLogFailureString((__int64)"SmpOpenKnownDllsHandles", v13, (__int64)Buffer, v10);
    goto LABEL_21;
  }
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = NtOpenFile(
          &FileHandle,
          0x100001u,
          &ObjectAttributes,
          &IoStatusBlock,
          FILE_SHARE_READ|FILE_SHARE_WRITE,
          FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
  v11 = v10;
  if ( v10 < 0 )
  {
    FileHandle = 0LL;
    if ( v10 != STATUS_OBJECT_NAME_NOT_FOUND || a3 )
    {
      Buffer = NtFileName.Buffer;
      v13 = 3895;
      goto LABEL_6;
    }
    goto LABEL_20;
  }
  ObjectAttributes.SecurityDescriptor = SmpKnownDllsDirSecurityDescriptor;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_OPENIF;
  ObjectAttributes.ObjectName = a1;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v14 = NtCreateDirectoryObject(&DirectoryHandle, 0xF000Fu, &ObjectAttributes);
  v11 = v14;
  if ( v14 != STATUS_OBJECT_NAME_EXISTS )
  {
    if ( v14 < 0 )
    {
      DirectoryHandle = 0LL;
      v15 = 3930;
LABEL_16:
      SmpLogFailure((__int64)"SmpOpenKnownDllsHandles", v15, v14);
      goto LABEL_21;
    }
    ObjectAttributes.RootDirectory = DirectoryHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)v22;
    ObjectAttributes.SecurityDescriptor = SmpKnownDllsSymLinkSecurityDescriptor;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v14 = NtCreateSymbolicLinkObject(&SymbolicLinkHandle, 0xF0001u, &ObjectAttributes, (PUNICODE_STRING)DosFileName);
    v11 = v14;
    if ( v14 < 0 )
    {
      SymbolicLinkHandle = 0LL;
      v15 = 3953;
      goto LABEL_16;
    }
  }
  *a4 = DirectoryHandle;
  *v5 = FileHandle;
  DirectoryHandle = 0LL;
LABEL_20:
  v11 = 0;
LABEL_21:
  if ( NtFileName.Buffer )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, NtFileName.Buffer);
  }
  if ( DosFileName[1] )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, (PVOID)DosFileName[1]);
  }
  if ( SymbolicLinkHandle )
  {
    NtClose(SymbolicLinkHandle);
  }
  if ( DirectoryHandle )
  {
    NtClose(DirectoryHandle);
  }
  return v11;
}
