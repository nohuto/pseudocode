/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YAHXZ
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ
 *     ?ShouldHideIcons@HideWallpaperIconsObject@@AEAA_NXZ
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 IsOS_OS_ANYSERVER(void)
{
  unsigned int Version; // ecx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
  {
    return (unsigned __int8)(v3 - 2) <= 1u;
  }
  return Version;
}
