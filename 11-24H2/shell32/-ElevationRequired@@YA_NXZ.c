/*
 * XREFs of ?ElevationRequired@@YA_NXZ @ 0x180450D84
 * Callers:
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180450E04 (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetFlags@CDiscImageMountVerb@@UEAAJPEAK@Z @ 0x1804516E0 (-GetFlags@CDiscImageMountVerb@@UEAAJPEAK@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18012D594 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsActiveSessionCountLimited@@YA_NXZ @ 0x1801A555C (-IsActiveSessionCountLimited@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char ElevationRequired(void)
{
  char v0; // bl
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v0 = 1;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Services\\FsDepends\\Parameters\\AccessControl",
         L"ISOMountAllowNormalUser",
         &v2) >= 0
    && v2 == 1 )
  {
    return !IsActiveSessionCountLimited();
  }
  return v0;
}
