/*
 * XREFs of GetFileSecurityW @ 0x1800C8720
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetFileSecurityW(
        LPCWSTR lpFileName,
        SECURITY_INFORMATION RequestedInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        DWORD nLength,
        LPDWORD lpnLengthNeeded)
{
  int v6; // ecx
  ACCESS_MASK v10; // esi
  PWCH Buffer; // r14
  HANDLE ContainingDirectory; // rax
  int SecurityObject; // edi
  HANDLE FileHandle; // [rsp+30h] [rbp-41h] BYREF
  _UNICODE_STRING NtName; // [rsp+38h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-29h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+58h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+7h] BYREF

  FileHandle = 0LL;
  v6 = 0;
  memset(&ObjectAttributes, 0, 44);
  NtName = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  IoStatusBlock = 0LL;
  if ( (RequestedInformation & 0x10000) != 0 )
    v6 = 16908288;
  if ( (RequestedInformation & 0x17) != 0 )
    v6 |= 0x20000u;
  if ( (RequestedInformation & 0x20) != 0 )
    v6 |= 0x20000u;
  if ( (RequestedInformation & 0x40) != 0 )
    v6 |= 0x20000u;
  if ( (RequestedInformation & 0x80u) != 0 )
    v6 |= 0x20000u;
  if ( (RequestedInformation & 0x100) != 0 )
    v6 |= 0x20000u;
  v10 = v6 | 0x1000000;
  if ( (RequestedInformation & 8) == 0 )
    v10 = v6;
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
    SecurityObject = NtOpenFile(&FileHandle, v10, &ObjectAttributes, &IoStatusBlock, 7u, 0x200000u);
    if ( SecurityObject == -1073741811 )
      SecurityObject = NtOpenFile(&FileHandle, v10, &ObjectAttributes, &IoStatusBlock, 7u, 0);
    RtlReleaseRelativeName(&RelativeName);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( SecurityObject < 0
      || (SecurityObject = NtQuerySecurityObject(
                             FileHandle,
                             RequestedInformation,
                             pSecurityDescriptor,
                             nLength,
                             lpnLengthNeeded),
          NtClose(FileHandle),
          SecurityObject < 0) )
    {
      BaseSetLastNTError(SecurityObject);
      return 0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    BaseSetLastNTError(-1073741773);
    return 0;
  }
}
