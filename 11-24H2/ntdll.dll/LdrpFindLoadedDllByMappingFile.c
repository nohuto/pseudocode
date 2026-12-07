/*
 * XREFs of LdrpFindLoadedDllByMappingFile
 * Callers:
 *     LdrpFindLoadedDll
 *     LdrpFindLoadedDllInternal
 * Callees:
 *     LdrpFindLoadedDllByMapping
 *     NtClose
 *     NtCreateSection
 *     NtOpenFile
 *     NtUnmapViewOfSection
 *     RtlImageNtHeaderEx
 *     ZwMapViewOfSection
 */

__int64 __fastcall LdrpFindLoadedDllByMappingFile(const UNICODE_STRING *a1, volatile signed __int32 **a2, _DWORD *a3)
{
  ULONG v4; // eax
  NTSTATUS v6; // eax
  int LoadedDllByMapping; // ebx
  ULONG_PTR ViewSize; // [rsp+50h] [rbp-19h] BYREF
  HANDLE SectionHandle; // [rsp+58h] [rbp-11h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+60h] [rbp-9h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp+Fh] BYREF
  PVOID BaseAddress; // [rsp+D0h] [rbp+67h] BYREF
  HANDLE FileHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  ObjectAttributes.ObjectName = a1;
  FileHandle = 0LL;
  OutHeaders = 0LL;
  v4 = 64;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  if ( !LdrpUseImpersonatedDeviceMap )
  {
    v4 = 2112;
  }
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Attributes = v4;
  SectionHandle = 0LL;
  BaseAddress = 0LL;
  ViewSize = 0LL;
  IoStatusBlock = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  v6 = NtOpenFile(
         &FileHandle,
         0x100021u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_DELETE,
         FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
  LoadedDllByMapping = v6;
  if ( v6 >= 0
    || v6 != STATUS_NO_SUCH_FILE
    && (LoadedDllByMapping = NtOpenFile(
                               &FileHandle,
                               0x100001u,
                               &ObjectAttributes,
                               &IoStatusBlock,
                               FILE_SHARE_READ|FILE_SHARE_DELETE,
                               FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE),
        LoadedDllByMapping >= 0) )
  {
    LoadedDllByMapping = NtCreateSection(&SectionHandle, 4u, 0LL, 0LL, 2u, 0x11000000u, FileHandle);
    if ( LoadedDllByMapping >= 0 )
    {
      BaseAddress = 0LL;
      ViewSize = 0LL;
      LoadedDllByMapping = ZwMapViewOfSection(
                             SectionHandle,
                             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                             &BaseAddress,
                             0LL,
                             0LL,
                             0LL,
                             &ViewSize,
                             ViewShare,
                             0,
                             2u);
      if ( LoadedDllByMapping >= 0 )
      {
        LoadedDllByMapping = RtlImageNtHeaderEx(0, BaseAddress, ViewSize, &OutHeaders);
        if ( LoadedDllByMapping >= 0 )
        {
          LoadedDllByMapping = LdrpFindLoadedDllByMapping(BaseAddress, OutHeaders, a2, a3);
        }
        NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
      }
      NtClose(SectionHandle);
    }
    NtClose(FileHandle);
  }
  return (unsigned int)LoadedDllByMapping;
}
