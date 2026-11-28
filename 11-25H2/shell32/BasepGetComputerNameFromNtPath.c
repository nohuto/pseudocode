/*
 * XREFs of BasepGetComputerNameFromNtPath @ 0x180177FD0
 * Callers:
 *     BasepNotifyTrackingService @ 0x180177C98 (BasepNotifyTrackingService.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

__int64 __fastcall BasepGetComputerNameFromNtPath(STRING *String2, HANDLE FileHandle, WCHAR *a3, LPDWORD nSize)
{
  unsigned int v8; // ebx
  PCHAR Buffer; // rax
  unsigned int v10; // edi
  WCHAR *v11; // rdx
  PCHAR v12; // rcx
  WCHAR v13; // cx
  wchar_t *v15; // rax
  NTSTATUS v16; // eax
  NTSTATUS v17; // ecx
  __int64 v18; // rsi
  WCHAR *v19; // r14
  NTSTATUS v20; // r14d
  WCHAR *i; // rcx
  USHORT v22; // cx
  unsigned int v23; // esi
  DWORD v24; // esi
  HANDLE FileHandlea; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  STRING String1; // [rsp+78h] [rbp-88h] BYREF
  STRING v29; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING v32; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR DeviceName[4]; // [rsp+E8h] [rbp-18h] BYREF
  WCHAR TargetPath[28]; // [rsp+F0h] [rbp-10h] BYREF
  wchar_t Str[236]; // [rsp+128h] [rbp+28h] BYREF
  _WORD OutputBuffer[2]; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v37[524]; // [rsp+304h] [rbp+204h] BYREF
  unsigned int FileInformation; // [rsp+510h] [rbp+410h] BYREF
  char v39; // [rsp+516h] [rbp+416h] BYREF

  wcscpy(DeviceName, L"A:");
  *(_QWORD *)&String1.Length = 1179664LL;
  String1.Buffer = (PCHAR)L"\\??\\UNC\\";
  *(_QWORD *)&v29.Length = 655368LL;
  v29.Buffer = (PCHAR)L"\\??\\";
  v8 = 161;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( RtlPrefixString(&String1, String2, 1u) )
  {
    if ( String2->Length <= String1.Length )
      return v8;
    Buffer = String2->Buffer;
    v10 = String2->Length - String1.Length;
    v11 = (WCHAR *)&Buffer[2 * ((unsigned __int64)String1.Length >> 1)];
    goto LABEL_24;
  }
  if ( !RtlPrefixString(&v29, String2, 1u) )
    return v8;
  v12 = String2->Buffer;
  if ( *((_WORD *)v12 + 5) != 58 )
    return v8;
  v13 = *((_WORD *)v12 + 4);
  DeviceName[0] = v13;
  if ( (unsigned __int16)(v13 - 97) <= 0x19u )
    DeviceName[0] = v13 - 32;
  if ( !QueryDosDeviceW(DeviceName, TargetPath, 0x105u) )
    return GetLastError();
  if ( TargetPath == wcsstr(TargetPath, L"\\Device\\LanmanRedirector\\;")
    && DeviceName[0] == TargetPath[26]
    && TargetPath[27] == 58 )
  {
    v15 = wcschr(Str, 0x5Cu);
    DestinationString.Buffer = v15;
    if ( v15 )
    {
      v11 = v15 + 1;
      DestinationString.Buffer = v15 + 1;
      v10 = 2 * (261 - (v15 + 1 - TargetPath));
      goto LABEL_38;
    }
  }
  if ( TargetPath == wcsstr(TargetPath, L"\\Device\\Harddisk")
    || TargetPath == wcsstr(TargetPath, L"\\Device\\CdRom")
    || TargetPath == wcsstr(TargetPath, L"\\Device\\Floppy") )
  {
    if ( GetComputerNameW(a3, nSize) )
      return 0;
    return GetLastError();
  }
  if ( TargetPath != wcsstr(TargetPath, L"\\Device\\WinDfs\\") )
    return v8;
  v16 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x218u, FileNameInformation);
  if ( v16 < 0 )
    goto LABEL_21;
  v10 = FileInformation;
  v11 = (WCHAR *)&v39;
LABEL_24:
  v18 = -1LL;
  DestinationString.Buffer = v11;
  if ( FileHandle == (HANDLE)-1LL )
    goto LABEL_38;
  FileHandlea = (HANDLE)-1LL;
  v19 = v11 - 1;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v32 = 0LL;
  RtlInitUnicodeString(&v32, L"\\Dfs");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v32;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v16 = NtCreateFile(&FileHandlea, 0x100000u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 7u, 3u, 0xA0u, 0LL, 0);
  if ( v16 < 0 )
  {
LABEL_21:
    v17 = v16;
    return RtlNtStatusToDosError(v17);
  }
  if ( *v19 != 92 )
  {
    NtClose(FileHandlea);
    return v8;
  }
  v20 = NtFsControlFile(FileHandlea, 0LL, 0LL, 0LL, &IoStatusBlock, 0x600C0u, v19, v10 + 2, OutputBuffer, 0x20Au);
  NtClose(FileHandlea);
  if ( v20 < 0 )
  {
    if ( v20 != -1073741772 )
    {
      v17 = v20;
      return RtlNtStatusToDosError(v17);
    }
    goto LABEL_37;
  }
  if ( !OutputBuffer[0] )
  {
LABEL_37:
    v11 = DestinationString.Buffer;
    goto LABEL_38;
  }
  do
    ++v18;
  while ( OutputBuffer[v18] );
  if ( (unsigned int)(2 * v18) < 6 || OutputBuffer[0] != 92 || OutputBuffer[1] != 92 )
    return v8;
  v11 = (WCHAR *)v37;
  v10 = 2 * v18 - 4;
  DestinationString.Buffer = (PWCH)v37;
LABEL_38:
  for ( i = v11; (int)i - (int)v11 < v10 && *i != 92; ++i )
  {
    if ( *i == 46 )
      return v8;
  }
  v22 = (_WORD)i - (_WORD)v11;
  v23 = v22;
  DestinationString.MaximumLength = v22;
  DestinationString.Length = v22;
  if ( v22 < v10 && v22 <= 0x1Eu )
  {
    if ( (unsigned __int64)v22 + 2 > 2 * (unsigned __int64)*nSize )
      return 111;
    memcpy_0(a3, v11, v22);
    v24 = v23 >> 1;
    *nSize = v24;
    a3[v24] = 0;
    return 0;
  }
  return v8;
}
