/*
 * XREFs of SdbpGetFileTimestamp
 * Callers:
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpOpenLocalDatabaseEx
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     memset_0
 *     NtQueryInformationFile
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateFile
 *     ZwQueryInformationByName
 */

__int64 __fastcall SdbpGetFileTimestamp(_QWORD *a1, const WCHAR *a2, int a3)
{
  NTSTATUS v6; // eax
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  __int64 v10; // rax
  __int64 v11; // rcx
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-98h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v17; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v18; // [rsp+C8h] [rbp-38h]
  __int64 v19; // [rsp+D8h] [rbp-28h]
  _BYTE FileInformation[24]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v21; // [rsp+F8h] [rbp-8h]

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  FileHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v19 = 0LL;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  memset_0(FileInformation, 0, 0x48uLL);
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v6 = ZwQueryInformationByName(&ObjectAttributes, &IoStatusBlock, FileInformation, 0x48u, FileStatInformation);
  v7 = v6;
  if ( v6 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    goto LABEL_13;
  }
  if ( v6 >= 0 )
  {
    v10 = *((_QWORD *)&v21 + 1);
    v11 = v21;
  }
  else
  {
    v8 = ZwCreateFile(
           &FileHandle,
           0x80100080,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0x80u,
           FILE_SHARE_READ,
           FILE_OPEN,
           FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
           0LL,
           0);
    v7 = v8;
    if ( v8 < 0 )
    {
      if ( v8 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpGetFileTimestamp", 1541LL, (__int64)"Failed to open file [%x]", v8);
      }
      goto LABEL_13;
    }
    v9 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v17, 0x28u, FileBasicInformation);
    v7 = v9;
    if ( v9 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetFileTimestamp",
        1552LL,
        (__int64)"Failed to get timestamp from %S. [%x]",
        a2,
        v9);
      goto LABEL_13;
    }
    v10 = *((_QWORD *)&v18 + 1);
    v11 = v18;
    v21 = v18;
  }
  if ( a3 )
  {
    v10 = v11;
  }
  v7 = 0;
  *a1 = v10;
LABEL_13:
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return v7;
}
