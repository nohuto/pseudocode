/*
 * XREFs of SHELL32_TryVirtualDiscImageDriveEject @ 0x180304010
 * Callers:
 *     ?_TryVirtualDiscImageDriveEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEA_N@Z @ 0x1805B02FC (-_TryVirtualDiscImageDriveEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1801DBB68 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x180450CB4 (-EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z.c)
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
      DiskInformation = EjectDiscImageWithElevation(*(const unsigned __int16 **)&v8.DiskType, a2);
  }
  CoTaskMemFree(*(LPVOID *)&v8.DiskType);
  return (unsigned int)DiskInformation;
}
