/*
 * XREFs of GetFileAttributesW @ 0x18005B340
 * Callers:
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     LoadStringByReference @ 0x180058F50 (LoadStringByReference.c)
 *     PathFileExistsW @ 0x18005A170 (PathFileExistsW.c)
 *     GetLongPathNameW @ 0x18005A1D0 (GetLongPathNameW.c)
 *     GetFileAttributesA @ 0x18005B290 (GetFileAttributesA.c)
 *     GetShortPathNameW @ 0x18005B8A0 (GetShortPathNameW.c)
 *     IsValidCodePage @ 0x18005CF30 (IsValidCodePage.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDC0 (NlsGetCodePageFromLocale.c)
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x18009C134 (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800A62D0 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     GetTempFileNameW @ 0x1800F7780 (GetTempFileNameW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C94 (IsBrokeredCreateDirectoryWPresent.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

DWORD __stdcall GetFileAttributesW(LPCWSTR lpFileName)
{
  int v2; // eax
  PVOID v3; // rbx
  int v4; // edi
  __int64 v5; // rcx
  ULONG FileAttributes; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  PVOID P[2]; // [rsp+20h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-68h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+60h] [rbp-38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  memset(&FileInformation, 0, sizeof(FileInformation));
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(_OWORD *)P = 0LL;
  v2 = RtlDosPathNameToNtPathName_U_WithStatus(lpFileName, (PUNICODE_STRING)P, 0LL, 0LL);
  if ( v2 < 0 )
  {
    if ( v2 == -1073741670 || v2 == -1073741801 )
    {
      BaseSetLastNTError(v2);
      FileAttributes = -1;
      IsBrokeredCreateDirectoryWPresent(v9);
    }
    else
    {
      RtlSetLastWin32Error(3u);
      FileAttributes = -1;
      IsBrokeredCreateDirectoryWPresent(v8);
    }
    return FileAttributes;
  }
  v3 = P[1];
  ObjectAttributes.ObjectName = (PUNICODE_STRING)P;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = 64;
  v4 = NtQueryAttributesFile(&ObjectAttributes, &FileInformation);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  if ( v4 >= 0 )
  {
    FileAttributes = FileInformation.FileAttributes;
    if ( FileInformation.FileAttributes != -1 )
      return FileAttributes;
LABEL_7:
    IsBrokeredCreateDirectoryWPresent(v5);
    return FileAttributes;
  }
  if ( !RtlIsDosDeviceName_U(lpFileName) )
  {
    BaseSetLastNTError(v4);
    FileAttributes = -1;
    goto LABEL_7;
  }
  return 32;
}
