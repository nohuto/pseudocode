/*
 * XREFs of GetVolumeInformationW @ 0x18004D4A0
 * Callers:
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x18004CDA4 (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     GetVolumeInformationA @ 0x18004D1C0 (GetVolumeInformationA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     GetVolumeInformationByHandleW @ 0x18004D830 (GetVolumeInformationByHandleW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetVolumeInformationW(
        LPCWSTR lpRootPathName,
        LPWSTR lpVolumeNameBuffer,
        DWORD nVolumeNameSize,
        LPDWORD lpVolumeSerialNumber,
        LPDWORD lpMaximumComponentLength,
        LPDWORD lpFileSystemFlags,
        LPWSTR lpFileSystemNameBuffer,
        DWORD nFileSystemNameSize)
{
  bool v10; // zf
  const WCHAR *v13; // rcx
  PWCH Buffer; // rbx
  int v15; // edi
  NTSTATUS v16; // eax
  NTSTATUS v17; // edi
  BOOL VolumeInformationByHandleW; // ebx
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  ULONG OldMode; // [rsp+44h] [rbp-BCh] BYREF
  ULONG DataWritten; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE FileHandle; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE SymbolicLinkHandle; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING LinkTarget; // [rsp+70h] [rbp-90h] BYREF
  LPWSTR v27; // [rsp+80h] [rbp-80h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES v29; // [rsp+B8h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp-18h] BYREF
  _IO_STATUS_BLOCK v31; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD FileInformation[136]; // [rsp+110h] [rbp+10h] BYREF
  char v33; // [rsp+330h] [rbp+230h] BYREF

  v27 = lpFileSystemNameBuffer;
  FileHandle = 0LL;
  v10 = lpRootPathName == 0LL;
  OldMode = 0;
  v20 = 92;
  v13 = (const WCHAR *)&v20;
  if ( !v10 )
    v13 = lpRootPathName;
  memset(&ObjectAttributes, 0, 44);
  NtPathName = 0LL;
  IoStatusBlock = 0LL;
  if ( RtlDosPathNameToNtPathName_U(v13, &NtPathName, 0LL, 0LL) )
  {
    Buffer = NtPathName.Buffer;
    if ( NtPathName.Buffer[(NtPathName.Length >> 1) - 1] != 92 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      BaseSetLastNTError(-1073741773);
      return 0;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &NtPathName;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    RtlSetThreadErrorMode(0x10u, &OldMode);
    v15 = NtOpenFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 3u, 0x4021u);
    RtlSetThreadErrorMode(OldMode, 0LL);
    if ( v15 < 0 )
    {
      BaseSetLastNTError(v15);
      goto LABEL_10;
    }
    SymbolicLinkHandle = 0LL;
    DataWritten = 0;
    v31 = 0LL;
    memset(&v29, 0, 44);
    LinkTarget = 0LL;
    if ( !FileHandle
      || NtQueryInformationFile(FileHandle, &v31, FileInformation, 0x218u, FileNameInformation) < 0
      || *((_WORD *)&FileInformation[1] + (unsigned int)((FileInformation[0] >> 1) - 1)) != 92 )
    {
      v29.Length = 48;
      NtPathName.Length -= 2;
      v29.RootDirectory = 0LL;
      v29.ObjectName = &NtPathName;
      v29.Attributes = 64;
      *(_OWORD *)&v29.SecurityDescriptor = 0LL;
      v16 = NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &v29);
      NtPathName.Length += 2;
      if ( v16 < 0
        || (LinkTarget.Buffer = (PWCH)&v33,
            *(_DWORD *)&LinkTarget.Length = 68157440,
            DataWritten = 0,
            v17 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &LinkTarget, &DataWritten),
            NtClose(SymbolicLinkHandle),
            v17 < 0) )
      {
        NtClose(FileHandle);
        RtlSetLastWin32Error(0x90u);
LABEL_10:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        return 0;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    VolumeInformationByHandleW = GetVolumeInformationByHandleW(
                                   FileHandle,
                                   lpVolumeNameBuffer,
                                   nVolumeNameSize,
                                   lpVolumeSerialNumber,
                                   lpMaximumComponentLength,
                                   lpFileSystemFlags,
                                   v27,
                                   nFileSystemNameSize);
    NtClose(FileHandle);
    return VolumeInformationByHandleW;
  }
  else
  {
    RtlSetLastWin32Error(3u);
    return 0;
  }
}
