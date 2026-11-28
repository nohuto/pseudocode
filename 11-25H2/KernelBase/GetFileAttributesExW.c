/*
 * XREFs of GetFileAttributesExW @ 0x18001C320
 * Callers:
 *     GetFileAttributesExA @ 0x1800696C0 (GetFileAttributesExA.c)
 *     _anonymous_namespace_::CallUnbrokered__lambda_e9a94c9576924eee4859b4e3461a257c___ @ 0x1801055F4 (_anonymous_namespace_--CallUnbrokered__lambda_e9a94c9576924eee4859b4e3461a257c___.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C94 (IsBrokeredCreateDirectoryWPresent.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileAttributesExW(LPCWSTR lpFileName, GET_FILEEX_INFO_LEVELS fInfoLevelId, LPVOID lpFileInformation)
{
  HANDLE ContainingDirectory; // rbx
  int v5; // eax
  PWCH Buffer; // rdi
  int v7; // ebx
  __int64 v9; // rcx
  ULONG v10; // ecx
  _UNICODE_STRING NtFileName; // [rsp+20h] [rbp-59h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+30h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-29h] BYREF
  _FILE_NETWORK_OPEN_INFORMATION FileInformation; // [rsp+80h] [rbp+7h] BYREF

  ContainingDirectory = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  NtFileName = 0LL;
  memset(&FileInformation, 0, sizeof(FileInformation));
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( fInfoLevelId )
  {
    v10 = 87;
LABEL_16:
    RtlSetLastWin32Error(v10);
    goto LABEL_9;
  }
  v5 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, &RelativeName);
  if ( v5 < 0 )
  {
    if ( v5 == -1073741801 || v5 == -1073741670 )
    {
      BaseSetLastNTError(v5);
      goto LABEL_9;
    }
    v10 = 3;
    goto LABEL_16;
  }
  Buffer = NtFileName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtFileName = RelativeName.RelativeName;
  }
  else
  {
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtQueryFullAttributesFile(&ObjectAttributes, &FileInformation);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v7 >= 0 )
  {
    *(_DWORD *)lpFileInformation = FileInformation.FileAttributes;
    *(_QWORD *)((char *)lpFileInformation + 4) = FileInformation.CreationTime.QuadPart;
    *(_QWORD *)((char *)lpFileInformation + 12) = FileInformation.LastAccessTime.QuadPart;
    *(_QWORD *)((char *)lpFileInformation + 20) = FileInformation.LastWriteTime.QuadPart;
    *((_DWORD *)lpFileInformation + 7) = FileInformation.EndOfFile.HighPart;
    *((_DWORD *)lpFileInformation + 8) = FileInformation.EndOfFile.LowPart;
    return 1;
  }
  BaseSetLastNTError(v7);
LABEL_9:
  if ( !NtCurrentTeb()->LastErrorValue )
    return 1;
  IsBrokeredCreateDirectoryWPresent(v9);
  return 0;
}
