/*
 * XREFs of GetDriveTypeW @ 0x18001D7A0
 * Callers:
 *     GetVolumeNameForVolumeMountPointW @ 0x18001ECD0 (GetVolumeNameForVolumeMountPointW.c)
 *     GetVolumePathNameInternalW @ 0x18001EEF0 (GetVolumePathNameInternalW.c)
 *     GetDriveTypeA @ 0x18006A0F0 (GetDriveTypeA.c)
 *     DeleteVolumeMountPointW @ 0x1800F7B00 (DeleteVolumeMountPointW.c)
 * Callees:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18001DD30 (BasepGetVolumeNameFromReparsePoint.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

UINT __stdcall GetDriveTypeW(LPCWSTR lpRootPathName)
{
  UINT v1; // edi
  WCHAR *v3; // rsi
  WCHAR v4; // ax
  int v5; // r14d
  int v6; // eax
  __int64 v7; // rcx
  int v8; // ecx
  const WCHAR *v10; // rcx
  PWCH Buffer; // rsi
  NTSTATUS v12; // r14d
  NTSTATUS v13; // eax
  USHORT Length; // cx
  NTSTATUS v15; // ebx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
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
  __int128 v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+E0h] [rbp-20h]
  _OBJECT_ATTRIBUTES v31; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v32; // [rsp+118h] [rbp+18h]
  wchar_t Destination[2]; // [rsp+130h] [rbp+30h] BYREF
  int v34; // [rsp+134h] [rbp+34h]
  WCHAR SourceString[264]; // [rsp+340h] [rbp+240h] BYREF
  char v36; // [rsp+550h] [rbp+450h] BYREF

  v1 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  FsInformation = 0LL;
  v30 = 0LL;
  NtPathName = 0LL;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  ProcessInformation = 0LL;
  v29 = 0LL;
  if ( lpRootPathName )
  {
    if ( lpRootPathName == (LPCWSTR)-1LL )
      return 0;
    v3 = (WCHAR *)lpRootPathName;
    if ( wcslen(lpRootPathName) == 2
      && (unsigned __int16)(RtlUpcaseUnicodeChar(*lpRootPathName) - 65) <= 0x19u
      && lpRootPathName[1] == 58 )
    {
      wcsncpy_s(Destination, 0x104uLL, lpRootPathName, 2uLL);
      v3 = Destination;
      v34 = 92;
    }
  }
  else
  {
    v3 = Destination;
    if ( RtlGetCurrentDirectory_U(0x208u, Destination) > 6 )
      HIWORD(v34) = 0;
  }
  v4 = RtlUpcaseUnicodeChar(*v3);
  v5 = v4;
  if ( (unsigned __int16)(v4 - 65) > 0x19u || v3[1] != 58 || v3[2] != 92 || v3[3] )
    goto LABEL_13;
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDeviceMap, &ProcessInformation, 0x24u, 0LL) < 0 )
  {
    ProcessInformation = 0LL;
    v30 = 0LL;
    v29 = 0LL;
  }
  v6 = ProcessInformation;
  v7 = (unsigned int)(v5 - 65);
  if ( !_bittest(&v6, v7) )
    goto LABEL_13;
  v8 = *((unsigned __int8 *)&ProcessInformation + v7 + 4);
  if ( v8 == 3 )
    return 3;
  if ( !v8 )
    return 0;
  v16 = v8 - 2;
  if ( !v16 )
    return 2;
  v17 = v16 - 2;
  if ( !v17 )
    return 4;
  v18 = v17 - 1;
  if ( !v18 )
    return 5;
  if ( v18 == 1 )
    return 6;
LABEL_13:
  v10 = L"\\";
  if ( lpRootPathName )
    v10 = v3;
  if ( !RtlDosPathNameToNtPathName_U(v10, &NtPathName, 0LL, 0LL) )
    return 1;
  Buffer = NtPathName.Buffer;
  if ( NtPathName.Buffer[((unsigned __int64)NtPathName.Length >> 1) - 1] != 92 )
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
  v12 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x60u);
  if ( v12 == -1073741638 )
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
    *(_QWORD *)&v31.Length = 48LL;
    *(_QWORD *)&v31.Attributes = 64LL;
    v31.ObjectName = &NtPathName;
    SymbolicLinkHandle = 0LL;
    *(_DWORD *)(&LinkTarget.MaximumLength + 1) = 0;
    v32 = 0LL;
    v31.RootDirectory = 0LL;
    *(_OWORD *)&v31.SecurityDescriptor = 0LL;
    v13 = NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &v31);
    Length = NtPathName.Length + 2;
    NtPathName.Length += 2;
    if ( v13 >= 0 )
    {
      LinkTarget.Buffer = (PWCH)&v36;
      *(_DWORD *)&LinkTarget.Length = 68157440;
      DataWritten = 0;
      v15 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &LinkTarget, &DataWritten);
      NtClose(SymbolicLinkHandle);
      if ( v15 >= 0 )
        goto LABEL_28;
      Length = NtPathName.Length;
    }
    NtPathName.Length = Length - 2;
    if ( v12 >= 0 )
      NtClose(FileHandle);
  }
  v12 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
LABEL_28:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v12 < 0 )
    return 1;
  if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) >= 0 )
  {
    if ( (FsInformation & 0x1000000000LL) != 0 )
    {
LABEL_36:
      v1 = 4;
    }
    else if ( (_DWORD)FsInformation == 8 )
    {
LABEL_32:
      v1 = ((FsInformation & 0x100000000LL) == 0) | 2;
    }
    else
    {
      switch ( (int)FsInformation )
      {
        case 2:
        case 3:
          v1 = 5;
          break;
        case 7:
          goto LABEL_32;
        case 18:
        case 20:
          goto LABEL_36;
        case 36:
          v1 = 6;
          break;
        default:
          break;
      }
    }
  }
  NtClose(FileHandle);
  return v1;
}
