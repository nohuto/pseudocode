/*
 * XREFs of GetVolumeNameForVolumeMountPointW @ 0x18004DDA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     GetVolumeNameForRoot @ 0x18004F1B0 (GetVolumeNameForRoot.c)
 *     GetDriveTypeW @ 0x18004F970 (GetDriveTypeW.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18004FF20 (BasepGetVolumeNameFromReparsePoint.c)
 */

BOOL __stdcall GetVolumeNameForVolumeMountPointW(
        LPCWSTR lpszVolumeMountPoint,
        LPWSTR lpszVolumeName,
        DWORD cchBufferLength)
{
  const WCHAR *v5; // rdi
  NTSTATUS inited; // eax
  UINT DriveTypeW; // ebx
  int v8; // ebp
  int v9; // eax
  int VolumeNameFromReparsePoint; // ebx
  NTSTATUS v12; // ecx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF

  v5 = lpszVolumeMountPoint;
  if ( lpszVolumeMountPoint && lpszVolumeName && cchBufferLength )
  {
    DestinationString = 0LL;
    inited = RtlInitUnicodeStringEx(&DestinationString, lpszVolumeMountPoint);
    if ( inited < 0 )
    {
      v12 = inited;
    }
    else
    {
      if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] == 92 )
      {
        DriveTypeW = GetDriveTypeW(v5);
        v8 = _wcsicmp(v5, L"\\\\");
        v9 = _wcsicmp(v5, L"\\\\?\\UNC\\");
        if ( DriveTypeW == 4 && v8 && v9 )
        {
          VolumeNameFromReparsePoint = BasepGetVolumeNameFromReparsePoint(v5, lpszVolumeName, cchBufferLength);
          if ( !VolumeNameFromReparsePoint )
          {
            RtlSetLastWin32Error(0x57u);
LABEL_31:
            VolumeNameFromReparsePoint = 0;
            goto LABEL_11;
          }
          return VolumeNameFromReparsePoint;
        }
        if ( DestinationString.Length == 6 )
        {
          if ( DestinationString.Buffer[1] == 58 )
            goto LABEL_16;
        }
        else if ( DestinationString.Length == 14
               && *DestinationString.Buffer == 92
               && DestinationString.Buffer[1] == 92
               && (DestinationString.Buffer[2] == 46 || DestinationString.Buffer[2] == 63)
               && DestinationString.Buffer[3] == 92
               && DestinationString.Buffer[5] == 58 )
        {
          v5 += 4;
LABEL_16:
          VolumeNameFromReparsePoint = GetVolumeNameForRoot(v5, lpszVolumeName, cchBufferLength);
          if ( !VolumeNameFromReparsePoint )
          {
LABEL_11:
            if ( cchBufferLength )
              *lpszVolumeName = 0;
            return VolumeNameFromReparsePoint;
          }
          return VolumeNameFromReparsePoint;
        }
        VolumeNameFromReparsePoint = GetVolumeNameForRoot(v5, lpszVolumeName, cchBufferLength);
        if ( !VolumeNameFromReparsePoint )
        {
          VolumeNameFromReparsePoint = BasepGetVolumeNameFromReparsePoint(v5, lpszVolumeName, cchBufferLength);
          if ( !VolumeNameFromReparsePoint )
            goto LABEL_11;
          GetVolumeNameForRoot(lpszVolumeName, lpszVolumeName, cchBufferLength);
        }
        return VolumeNameFromReparsePoint;
      }
      v12 = -1073741773;
    }
    BaseSetLastNTError(v12);
    goto LABEL_31;
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
