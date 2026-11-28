/*
 * XREFs of ?GetVhdFileName@@YAJPEBU_STORAGE_DEPENDENCY_INFO_TYPE_2@@PEAPEAG@Z @ 0x180451B3C
 * Callers:
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1801DBB68 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

int __fastcall GetVhdFileName(const struct _STORAGE_DEPENDENCY_INFO_TYPE_2 *a1, unsigned __int16 **a2)
{
  int result; // eax
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  memset_0(pszPathOut, 0, 0x208uLL);
  result = PathCchCombine(pszPathOut, 0x104uLL, a1->HostVolumeName, a1->DependentVolumeRelativePath);
  if ( result >= 0 )
    return SHStrDupW(pszPathOut, a2);
  return result;
}
