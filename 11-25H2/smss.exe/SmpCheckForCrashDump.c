/*
 * XREFs of SmpCheckForCrashDump
 * Callers:
 *     SmpCreatePagingFiles
 * Callees:
 *     __chkstk_0
 *     __security_check_cookie
 *     memset_0
 *     SmpGetCrashParameters
 *     SmpGetDumpDestination
 *     SmpSavePageFile
 */

char __fastcall SmpCheckForCrashDump(const UNICODE_STRING *a1)
{
  char v2; // bl
  HANDLE FileHandle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v7[2]; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING v8; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING v9; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING v10; // [rsp+A0h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v13; // [rsp+F0h] [rbp-10h] BYREF
  __int64 Data; // [rsp+F8h] [rbp-8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp+0h] BYREF
  _DWORD Buffer[1000]; // [rsp+110h] [rbp+10h] BYREF
  LARGE_INTEGER v17; // [rsp+10B0h] [rbp+FB0h]
  char v18; // [rsp+1160h] [rbp+1060h]

  memset_0(Buffer, 0, 0x2000uLL);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v7[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl\\MachineCrash";
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  v10.Buffer = L"TempDestination";
  v7[0] = 10092696LL;
  v9.Buffer = L"DumpFile";
  *(_QWORD *)&v10.Length = 2097182LL;
  v13 = 0LL;
  *(_QWORD *)&v9.Length = 1179664LL;
  FileHandle = (HANDLE)-1LL;
  IoStatusBlock = 0LL;
  KeyHandle = (HANDLE)-1LL;
  UnicodeString = 0LL;
  v2 = 0;
  v8 = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenFile(
         &FileHandle,
         0xC0150000,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_NO_INTERMEDIATE_BUFFERING|FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE) >= 0 )
  {
    if ( NtReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, 0x2000u, 0LL, 0LL) >= 0
      && Buffer[0] == 1162297680
      && Buffer[1] == 875976004 )
    {
      if ( (v18 & 4) != 0 )
      {
        *(_QWORD *)&ValueName.Length = 2228256LL;
        ValueName.Buffer = L"PagefileTooSmall";
        Data = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        NtSetValueKey(SmpCrashDumpKey, &ValueName, 0, 0xBu, &Data, 8u);
      }
      if ( SmpGetCrashParameters((__int64)&UnicodeString) >= 0
        && SmpGetDumpDestination((__int64)Buffer, (__int64)&UnicodeString, FileHandle, (__int64)a1, &v8) >= 0
        && SmpSavePageFile(FileHandle, &v8, v17, SmpForceCopyDumpFile == 0) >= 0 )
      {
        v2 = 1;
      }
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    if ( v2 )
    {
      ObjectAttributes.ObjectName = (PCUNICODE_STRING)v7;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      if ( NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, 0LL) >= 0 )
      {
        NtSetValueKey(KeyHandle, &v9, 0, 1u, v8.Buffer + 4, v8.Length - 6);
        NtSetValueKey(KeyHandle, &v10, 0, 4u, (char *)&v13 + 4, 4u);
        NtClose(KeyHandle);
        KeyHandle = (HANDLE)-1LL;
      }
    }
  }
  else
  {
    v2 = 0;
  }
  if ( UnicodeString.Length )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  return v2;
}
