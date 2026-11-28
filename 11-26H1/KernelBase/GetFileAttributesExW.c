/*
 * XREFs of GetFileAttributesExW @ 0x1800C0700
 * Callers:
 *     GetFileAttributesExA @ 0x1800C0690 (GetFileAttributesExA.c)
 *     _anonymous_namespace_::CallUnbrokered__GetFileAttributesExFromAppW_::_1_::_lambda_1___ @ 0x180137844 (_anonymous_namespace_--CallUnbrokered__GetFileAttributesExFromAppW_--_1_--_lambda_1___.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileAttributesExW(LPCWSTR lpFileName, GET_FILEEX_INFO_LEVELS fInfoLevelId, LPVOID lpFileInformation)
{
  int v4; // eax
  PWCH Buffer; // rbx
  HANDLE ContainingDirectory; // rax
  int v7; // esi
  __int64 v9; // rcx
  ULONG v10; // ecx
  _UNICODE_STRING NtFileName; // [rsp+20h] [rbp-59h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+30h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-29h] BYREF
  _FILE_NETWORK_OPEN_INFORMATION FileInformation; // [rsp+80h] [rbp+7h] BYREF

  memset(&ObjectAttributes, 0, 44);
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
  v4 = RtlDosPathNameToRelativeNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, &RelativeName);
  if ( v4 < 0 )
  {
    if ( v4 == -1073741801 || v4 == -1073741670 )
    {
      BaseSetLastNTError(v4);
      goto LABEL_9;
    }
    v10 = 3;
    goto LABEL_16;
  }
  Buffer = NtFileName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    NtFileName = RelativeName.RelativeName;
    ContainingDirectory = RelativeName.ContainingDirectory;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &NtFileName;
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
