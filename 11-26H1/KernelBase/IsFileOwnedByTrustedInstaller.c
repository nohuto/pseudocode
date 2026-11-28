/*
 * XREFs of IsFileOwnedByTrustedInstaller @ 0x1800F627C
 * Callers:
 *     GetFileVersionInfoExW @ 0x1800A4570 (GetFileVersionInfoExW.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     IsTIFileDescriptor @ 0x1800F64C0 (IsTIFileDescriptor.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall IsFileOwnedByTrustedInstaller(const WCHAR *a1)
{
  unsigned int v1; // esi
  PWCH Buffer; // r14
  HLOCAL v3; // rdi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v5; // ebx
  ULONG LengthNeeded; // [rsp+30h] [rbp-79h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-71h] BYREF
  _UNICODE_STRING NtName; // [rsp+40h] [rbp-69h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+50h] [rbp-59h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-9h] BYREF
  _OWORD FileInformation[2]; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v14; // [rsp+D0h] [rbp+27h]

  FileHandle = 0LL;
  v14 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  LengthNeeded = 0;
  NtName = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  IoStatusBlock = 0LL;
  memset(FileInformation, 0, sizeof(FileInformation));
  if ( !RtlDosPathNameToRelativeNtPathName_U(a1, &NtName, 0LL, &RelativeName) )
    return 0LL;
  v1 = 0;
  Buffer = NtName.Buffer;
  v3 = 0LL;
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
  v5 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 1u, 0);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v5 >= 0
    && NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation) >= 0
    && (NtQuerySecurityObject(FileHandle, 7u, 0LL, 0, &LengthNeeded) >= 0
     || LengthNeeded
     && (v3 = LocalAlloc(0, LengthNeeded)) != 0LL
     && NtQuerySecurityObject(FileHandle, 7u, v3, LengthNeeded, &LengthNeeded) >= 0) )
  {
    if ( (unsigned int)IsTIFileDescriptor(v3) )
      v1 = 1;
  }
  if ( FileHandle )
    NtClose(FileHandle);
  if ( v3 )
    LocalFree(v3);
  return v1;
}
