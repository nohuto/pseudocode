/*
 * XREFs of GetDriveTypeW @ 0x18004F970
 * Callers:
 *     GetDriveTypeA @ 0x18004DD10 (GetDriveTypeA.c)
 *     GetVolumeNameForVolumeMountPointW @ 0x18004DDA0 (GetVolumeNameForVolumeMountPointW.c)
 *     GetVolumePathNameInternalW @ 0x18004DF90 (GetVolumePathNameInternalW.c)
 *     DeleteVolumeMountPointW @ 0x1800FBAC0 (DeleteVolumeMountPointW.c)
 * Callees:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18004FF20 (BasepGetVolumeNameFromReparsePoint.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

UINT __stdcall GetDriveTypeW(LPCWSTR lpRootPathName)
{
  WCHAR *v2; // rdi
  WCHAR v3; // ax
  int v4; // esi
  int v5; // eax
  __int64 v6; // rcx
  int v7; // ecx
  const WCHAR *v9; // rcx
  PWCH Buffer; // rdi
  NTSTATUS v11; // esi
  NTSTATUS v12; // eax
  USHORT Length; // cx
  NTSTATUS v14; // ebx
  UINT v15; // ebx
  HANDLE FileHandle; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+38h] [rbp-C8h] BYREF
  ULONG DataWritten; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE SymbolicLinkHandle; // [rsp+50h] [rbp-B0h] BYREF
  __int64 FsInformation; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING LinkTarget; // [rsp+A0h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  __int128 ProcessInformation; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+E0h] [rbp-20h]
  _OBJECT_ATTRIBUTES v28; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v29; // [rsp+118h] [rbp+18h]
  wchar_t Destination[2]; // [rsp+130h] [rbp+30h] BYREF
  int v31; // [rsp+134h] [rbp+34h]
  WCHAR SourceString[264]; // [rsp+340h] [rbp+240h] BYREF
  char v33; // [rsp+550h] [rbp+450h] BYREF

  FileHandle = 0LL;
  FsInformation = 0LL;
  v27 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  NtPathName = 0LL;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  ProcessInformation = 0LL;
  v26 = 0LL;
  if ( lpRootPathName )
  {
    if ( lpRootPathName == (LPCWSTR)-1LL )
      return 0;
    v2 = (WCHAR *)lpRootPathName;
    if ( wcslen(lpRootPathName) == 2
      && (unsigned __int16)(RtlUpcaseUnicodeChar(*lpRootPathName) - 65) <= 0x19u
      && lpRootPathName[1] == 58 )
    {
      wcsncpy_s(Destination, 0x104uLL, lpRootPathName, 2uLL);
      v2 = Destination;
      v31 = 92;
    }
  }
  else
  {
    v2 = Destination;
    if ( RtlGetCurrentDirectory_U(0x208u, Destination) > 6 )
      HIWORD(v31) = 0;
  }
  v3 = RtlUpcaseUnicodeChar(*v2);
  v4 = v3;
  if ( (unsigned __int16)(v3 - 65) > 0x19u || v2[1] != 58 || v2[2] != 92 || v2[3] )
    goto LABEL_13;
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDeviceMap, &ProcessInformation, 0x24u, 0LL) < 0 )
  {
    ProcessInformation = 0LL;
    v27 = 0LL;
    v26 = 0LL;
  }
  v5 = ProcessInformation;
  v6 = (unsigned int)(v4 - 65);
  if ( !_bittest(&v5, v6) )
    goto LABEL_13;
  v7 = *((unsigned __int8 *)&ProcessInformation + v6 + 4);
  if ( (_BYTE)v7 == 3 )
    return 3;
  if ( !(_BYTE)v7 )
    return 0;
  switch ( v7 )
  {
    case 2:
      return 2;
    case 4:
      return 4;
    case 5:
      return 5;
    case 6:
      return 6;
  }
LABEL_13:
  v9 = L"\\";
  if ( lpRootPathName )
    v9 = v2;
  if ( !RtlDosPathNameToNtPathName_U(v9, &NtPathName, 0LL, 0LL) )
    return 1;
  Buffer = NtPathName.Buffer;
  if ( NtPathName.Buffer[(NtPathName.Length >> 1) - 1] != 92 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
    return 1;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  NtPathName.Length -= 2;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x60u);
  if ( v11 == -1073741638 )
  {
    if ( (unsigned int)BasepGetVolumeNameFromReparsePoint(lpRootPathName, SourceString, 0x104u) )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      DestinationString.Buffer[1] = 63;
      DestinationString.Length -= 2;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    }
  }
  else
  {
    *(_QWORD *)&v28.Length = 48LL;
    *(_QWORD *)&v28.Attributes = 64LL;
    v28.ObjectName = &NtPathName;
    SymbolicLinkHandle = 0LL;
    DataWritten = 0;
    v29 = 0LL;
    v28.RootDirectory = 0LL;
    LinkTarget = 0LL;
    *(_OWORD *)&v28.SecurityDescriptor = 0LL;
    v12 = NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &v28);
    Length = NtPathName.Length + 2;
    NtPathName.Length += 2;
    if ( v12 >= 0 )
    {
      LinkTarget.Buffer = (PWCH)&v33;
      *(_DWORD *)&LinkTarget.Length = 68157440;
      DataWritten = 0;
      v14 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &LinkTarget, &DataWritten);
      NtClose(SymbolicLinkHandle);
      if ( v14 >= 0 )
        goto LABEL_28;
      Length = NtPathName.Length;
    }
    NtPathName.Length = Length - 2;
    if ( v11 >= 0 )
      NtClose(FileHandle);
  }
  v11 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
LABEL_28:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v11 < 0 )
    return 1;
  v15 = 4;
  if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) < 0 )
  {
LABEL_34:
    v15 = 0;
  }
  else if ( (FsInformation & 0x1000000000LL) == 0 )
  {
    if ( (_DWORD)FsInformation == 8 )
    {
LABEL_32:
      v15 = ((FsInformation & 0x100000000LL) == 0) | 2;
    }
    else
    {
      switch ( (int)FsInformation )
      {
        case 2:
        case 3:
          v15 = 5;
          break;
        case 7:
          goto LABEL_32;
        case 18:
        case 20:
          break;
        case 36:
          v15 = 6;
          break;
        default:
          goto LABEL_34;
      }
    }
  }
  NtClose(FileHandle);
  return v15;
}
