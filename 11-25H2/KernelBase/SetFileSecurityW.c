/*
 * XREFs of SetFileSecurityW @ 0x1800FC9F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     SetSecurityAccessMask @ 0x1800FCBC0 (SetSecurityAccessMask.c)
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
  HANDLE FileHandle; // [rsp+38h] [rbp-39h] BYREF
  _UNICODE_STRING NtName; // [rsp+40h] [rbp-31h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-21h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+60h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+Fh] BYREF
  DWORD DesiredAccess; // [rsp+F0h] [rbp+7Fh] BYREF

  FileHandle = 0LL;
  DesiredAccess = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  NtName = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  IoStatusBlock = 0LL;
  SetSecurityAccessMask(SecurityInformation, &DesiredAccess);
  if ( RtlDosPathNameToRelativeNtPathName_U(lpFileName, &NtName, 0LL, &RelativeName) )
  {
    Buffer = NtName.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      NtName = RelativeName.RelativeName;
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
