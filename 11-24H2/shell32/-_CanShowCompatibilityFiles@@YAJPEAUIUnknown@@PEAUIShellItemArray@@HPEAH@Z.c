/*
 * XREFs of ?_CanShowCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802AA580
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1802AC0B0 (-_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     SHDoFilesExistForVirtualizedFolder @ 0x1805382E4 (SHDoFilesExistForVirtualizedFolder.c)
 */

__int64 __fastcall _CanShowCompatibilityFiles(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  int PathOfFolder; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 0LL;
  *a4 = 2;
  PathOfFolder = _GetPathOfFolder(a1, (unsigned __int16 **)&pv);
  if ( PathOfFolder >= 0 )
  {
    *a4 = (unsigned int)SHDoFilesExistForVirtualizedFolder((LPCWSTR)pv) == 0 ? 2 : 0;
    CoTaskMemFree(pv);
  }
  return (unsigned int)PathOfFolder;
}
