/*
 * XREFs of InternalSetFileAttributesW @ 0x18006ADC4
 * Callers:
 *     SetFileAttributesW @ 0x18006AD90 (SetFileAttributesW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall InternalSetFileAttributesW(const WCHAR *a1, int a2)
{
  NTSTATUS v3; // eax
  PWCH Buffer; // rbx
  HANDLE ContainingDirectory; // rax
  NTSTATUS v6; // edi
  NTSTATUS v7; // ebx
  NTSTATUS v9; // ecx
  HANDLE FileHandle; // [rsp+30h] [rbp-69h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+38h] [rbp-61h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+48h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-21h] BYREF
  _OWORD FileInformation[2]; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+C8h] [rbp+2Fh]

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  NtFileName = 0LL;
  IoStatusBlock = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  v3 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(a1, &NtFileName, 0LL, &RelativeName);
  if ( v3 < 0 )
  {
    if ( v3 != -1073741801 && v3 != -1073741670 )
    {
      RtlSetLastWin32Error(3u);
      return 0LL;
    }
    v9 = v3;
  }
  else
  {
    Buffer = NtFileName.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      NtFileName = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    ObjectAttributes.RootDirectory = ContainingDirectory;
    ObjectAttributes.ObjectName = &NtFileName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = NtOpenFile(&FileHandle, 0x100100u, &ObjectAttributes, &IoStatusBlock, 7u, 0x204020u);
    if ( v6 >= 0
      || v6 == -1073741811
      && (v6 = NtOpenFile(&FileHandle, 0x100100u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4020u), v6 >= 0) )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      v16 = a2 & 0x1A3127 | 0x80u;
      memset(FileInformation, 0, sizeof(FileInformation));
      v7 = NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
      NtClose(FileHandle);
      if ( v7 >= 0 )
        return 1LL;
      v9 = v7;
    }
    else
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      v9 = v6;
    }
  }
  BaseSetLastNTError(v9);
  return 0LL;
}
