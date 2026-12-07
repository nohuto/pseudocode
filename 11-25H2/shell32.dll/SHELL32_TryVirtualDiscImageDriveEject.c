/*
 * XREFs of SHELL32_TryVirtualDiscImageDriveEject
 * Callers:
 *     ?_TryVirtualDiscImageDriveEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEA_N@Z
 * Callees:
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall SHELL32_TryVirtualDiscImageDriveEject(void *a1, HWND a2, _DWORD *a3)
{
  int DiskInformation; // ebx
  UCHAR v6; // r8
  struct DISK_INFORMATION v8; // [rsp+20h] [rbp-48h] BYREF

  *a3 = 0;
  *(_QWORD *)&v8.DiskType = 0LL;
  DiskInformation = GetDiskInformation(a1, &v8);
  if ( DiskInformation >= 0 )
  {
    v6 = v8.Length[0];
    *a3 = v8.Length[0];
    if ( v6 )
    {
      DiskInformation = EjectDiscImageWithElevation(*(const unsigned __int16 **)&v8.DiskType, a2);
    }
  }
  CoTaskMemFree(*(LPVOID *)&v8.DiskType);
  return (unsigned int)DiskInformation;
}
