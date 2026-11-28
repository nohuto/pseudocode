/*
 * XREFs of GetFileAttributesW @ 0x18007EAB0
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180071788 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     LoadStringByReference @ 0x18007C6F0 (LoadStringByReference.c)
 *     PathFileExistsW @ 0x18007D960 (PathFileExistsW.c)
 *     GetLongPathNameW @ 0x18007D9C0 (GetLongPathNameW.c)
 *     GetFileAttributesA @ 0x18007EA00 (GetFileAttributesA.c)
 *     GetShortPathNameW @ 0x18007ED10 (GetShortPathNameW.c)
 *     IsValidCodePage @ 0x18007F6D0 (IsValidCodePage.c)
 *     NlsGetCodePageFromLocale @ 0x180084F70 (NlsGetCodePageFromLocale.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x1800A1EAC (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     GetTempFileNameW @ 0x1800FB410 (GetTempFileNameW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

DWORD __stdcall GetFileAttributesW(LPCWSTR lpFileName)
{
  int v2; // eax
  PVOID v3; // rbx
  int v4; // edi
  ULONG FileAttributes; // ebx
  PVOID P[2]; // [rsp+20h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-68h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+60h] [rbp-38h] BYREF

  memset(&FileInformation, 0, sizeof(FileInformation));
  memset(&ObjectAttributes, 0, 44);
  *(_OWORD *)P = 0LL;
  v2 = RtlDosPathNameToNtPathName_U_WithStatus(lpFileName, (PUNICODE_STRING)P, 0LL, 0LL);
  if ( v2 < 0 )
  {
    if ( v2 == -1073741670 || v2 == -1073741801 )
    {
      BaseSetLastNTError(v2);
      FileAttributes = -1;
      IsBrokeredCreateDirectoryWPresent();
    }
    else
    {
      RtlSetLastWin32Error(3u);
      FileAttributes = -1;
      IsBrokeredCreateDirectoryWPresent();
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
    IsBrokeredCreateDirectoryWPresent();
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
