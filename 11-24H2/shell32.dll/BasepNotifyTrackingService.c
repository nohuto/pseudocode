/*
 * XREFs of BasepNotifyTrackingService
 * Callers:
 *     NotifyLinkTrackingServiceOfMove
 * Callees:
 *     __security_check_cookie
 *     BasepGetComputerNameFromNtPath
 *     memcpy_0
 */

__int64 __fastcall BasepNotifyTrackingService(
        PHANDLE FileHandle,
        POBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE a3,
        STRING *String2)
{
  NTSTATUS v7; // ebx
  __int64 Length; // rbx
  int v9; // esi
  HANDLE v10; // rcx
  _STRING v12; // [rsp+38h] [rbp-200h] BYREF
  HANDLE FileHandlea; // [rsp+48h] [rbp-1F0h] BYREF
  DWORD nSize; // [rsp+50h] [rbp-1E8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-1E0h] BYREF
  __int128 v16; // [rsp+68h] [rbp-1D0h] BYREF
  __int128 v17; // [rsp+78h] [rbp-1C0h]
  __int64 v18; // [rsp+88h] [rbp-1B0h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-1A8h] BYREF
  HANDLE FileInformation; // [rsp+A0h] [rbp-198h] BYREF
  int v21; // [rsp+A8h] [rbp-190h]
  _BYTE v22[36]; // [rsp+ACh] [rbp-18Ch] BYREF
  WCHAR SourceString[16]; // [rsp+D0h] [rbp-168h] BYREF
  char v24; // [rsp+F0h] [rbp-148h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  IoStatusBlock = 0LL;
  nSize = 16;
  if ( (unsigned int)BasepGetComputerNameFromNtPath(String2, a3, SourceString, &nSize) )
  {
    v21 = 0;
  }
  else
  {
    *(_DWORD *)(&v12.MaximumLength + 1) = 0;
    DestinationString = 0LL;
    *(_DWORD *)&v12.Length = 17039360;
    v12.Buffer = &v24;
    RtlInitUnicodeString(&DestinationString, SourceString);
    v7 = RtlUnicodeStringToOemString(&v12, &DestinationString, 0);
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
    if ( v12.Length > 0x1Eu )
    {
      return (unsigned int)-2147483643;
    }
    Length = v12.Length;
    memcpy_0(v22, v12.Buffer, v12.Length);
    v22[Length] = 0;
    v21 = v12.Length + 1;
  }
  FileInformation = a3;
  v7 = NtSetInformationFile(*FileHandle, &IoStatusBlock, &FileInformation, 0x30u, FileTrackingInformation);
  if ( v7 == STATUS_ACCESS_DENIED )
  {
    CloseHandle(*FileHandle);
    v7 = NtOpenFile(
           FileHandle,
           0x100180u,
           ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_SYNCHRONOUS_IO_NONALERT);
    if ( v7 >= 0 )
    {
      v7 = NtQueryInformationFile(*FileHandle, &IoStatusBlock, &v16, 0x28u, FileBasicInformation);
      if ( v7 >= 0 )
      {
        v9 = v18;
        v16 = 0LL;
        v17 = 0LL;
        v18 = (unsigned int)v18 & 0xFFFFFFFE;
        v7 = NtSetInformationFile(*FileHandle, &IoStatusBlock, &v16, 0x28u, FileBasicInformation);
        if ( v7 >= 0 )
        {
          FileHandlea = 0LL;
          v7 = NtOpenFile(
                 &FileHandlea,
                 0x40100000u,
                 ObjectAttributes,
                 &IoStatusBlock,
                 FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
                 FILE_SYNCHRONOUS_IO_NONALERT);
          if ( v7 >= 0 )
          {
            NtClose(*FileHandle);
            v10 = FileHandlea;
            *FileHandle = FileHandlea;
            v7 = NtSetInformationFile(v10, &IoStatusBlock, &FileInformation, 0x30u, FileTrackingInformation);
          }
          if ( v7 < 0 )
          {
            LODWORD(v18) = v9;
            NtSetInformationFile(*FileHandle, &IoStatusBlock, &v16, 0x28u, FileBasicInformation);
          }
        }
      }
    }
    else
    {
      *FileHandle = (HANDLE)-1LL;
    }
  }
  return (unsigned int)v7;
}
