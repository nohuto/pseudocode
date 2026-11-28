/*
 * XREFs of SHELL32_SHIsVirtualDevice @ 0x180303F20
 * Callers:
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x1805AE048 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 * Callees:
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1801DBB68 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
