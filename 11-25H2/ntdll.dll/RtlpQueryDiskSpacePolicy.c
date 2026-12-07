/*
 * XREFs of RtlpQueryDiskSpacePolicy
 * Callers:
 *     RtlQueryResourcePolicy
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     RtlpQueryDiskSpacePolicyByHandle
 *     RtlStringLengthWorkerW
 *     StringCbPrintfW
 *     ZwCreateFile
 */

__int64 __fastcall RtlpQueryDiskSpacePolicy(__int64 a1, int *a2)
{
  NTSTATUS DiskSpacePolicyByHandle; // ebx
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v6; // [rsp+68h] [rbp-98h] BYREF
  __int128 v7; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t pszDest[264]; // [rsp+C0h] [rbp-40h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  StringCbPrintfW(pszDest, 0x208uLL, L"\\??\\%s", a1);
  v6 = 0LL;
  v7 = 0LL;
  if ( (int)RtlStringLengthWorkerW(pszDest, 0x7FFFLL, &v6) >= 0 )
  {
    LOWORD(v7) = 2 * v6;
    WORD1(v7) = 2 * v6 + 2;
    *((_QWORD *)&v7 + 1) = pszDest;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v7;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  DiskSpacePolicyByHandle = ZwCreateFile(
                              &FileHandle,
                              0x100080u,
                              &ObjectAttributes,
                              &IoStatusBlock,
                              0LL,
                              0,
                              FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
                              FILE_OPEN,
                              FILE_SYNCHRONOUS_IO_NONALERT,
                              0LL,
                              0);
  if ( DiskSpacePolicyByHandle >= 0 )
  {
    DiskSpacePolicyByHandle = RtlpQueryDiskSpacePolicyByHandle(FileHandle, a2);
    if ( DiskSpacePolicyByHandle >= 0 )
    {
      DiskSpacePolicyByHandle = 0;
    }
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  return (unsigned int)DiskSpacePolicyByHandle;
}
