/*
 * XREFs of IsFixedDrive
 * Callers:
 *     ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z
 *     SHIsTimewarpEnabledForPath
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall IsFixedDrive(const WCHAR *a1)
{
  int DriveNumberW; // eax
  unsigned int v2; // ebx
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  DriveNumberW = PathGetDriveNumberW(a1);
  v2 = 0;
  if ( DriveNumberW != -1 && PathBuildRootW(&pszRoot, DriveNumberW) )
  {
    return GetDriveTypeW(&pszRoot) == 3;
  }
  return v2;
}
