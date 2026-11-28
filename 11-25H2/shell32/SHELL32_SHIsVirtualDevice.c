/*
 * XREFs of SHELL32_SHIsVirtualDevice @ 0x18030AF40
 * Callers:
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x1805C3B68 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 * Callees:
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1801D6168 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

_BOOL8 __fastcall SHELL32_SHIsVirtualDevice(void *a1)
{
  BOOL v1; // ebx
  DISK_INFORMATION v3; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  *(_QWORD *)&v3.DiskType = 0LL;
  if ( (int)GetDiskInformation(a1, &v3) >= 0 )
    v1 = v3.Length[0] != 0;
  CoTaskMemFree(*(LPVOID *)&v3.DiskType);
  return v1;
}
