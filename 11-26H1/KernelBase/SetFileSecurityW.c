/*
 * XREFs of SetFileSecurityW @ 0x1800FFF40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     SetSecurityAccessMask @ 0x180100110 (SetSecurityAccessMask.c)
 */

BOOL __stdcall SetFileSecurityW(
        LPCWSTR lpFileName,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  PWCH Buffer; // rdi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v8; // ebx
  NTSTATUS v10; // ecx
  HANDLE FileHandle; // [rsp+30h] [rbp-59h] BYREF
  _UNICODE_STRING NtName; // [rsp+38h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-41h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+58h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-11h] BYREF
  DWORD DesiredAccess; // [rsp+108h] [rbp+7Fh] BYREF

  FileHandle = 0LL;
  DesiredAccess = 0;
  memset(&ObjectAttributes, 0, 44);
  NtName = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  IoStatusBlock = 0LL;
  SetSecurityAccessMask(SecurityInformation, &DesiredAccess);
  if ( RtlDosPathNameToRelativeNtPathName_U(lpFileName, &NtName, 0LL, &RelativeName) )
  {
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
    v8 = NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0x200000u);
    if ( v8 == -1073741811 )
      v8 = NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0);
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( v8 >= 0 )
    {
      v8 = NtSetSecurityObject(FileHandle, SecurityInformation, pSecurityDescriptor);
      NtClose(FileHandle);
      if ( v8 >= 0 )
        return 1;
    }
    v10 = v8;
  }
  else
  {
    v10 = -1073741773;
  }
  BaseSetLastNTError(v10);
  return 0;
}
