/*
 * XREFs of SHELL32_SHIsVirtualDevice
 * Callers:
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ
 * Callees:
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall SHELL32_SHIsVirtualDevice(void *a1)
{
  BOOL v1; // ebx
  DISK_INFORMATION v3; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  *(_QWORD *)&v3.DiskType = 0LL;
  if ( (int)GetDiskInformation(a1, &v3) >= 0 )
  {
    v1 = v3.Length[0] != 0;
  }
  CoTaskMemFree(*(LPVOID *)&v3.DiskType);
  return v1;
}
