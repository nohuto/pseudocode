/*
 * XREFs of ?s_GetMaxEntryCount@CMultimonWallpaperState@@KAHXZ @ 0x18011AD20
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1801195E8 (-Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 CMultimonWallpaperState::s_GetMaxEntryCount(void)
{
  int ValueW; // eax
  __int64 result; // rax
  unsigned int v2; // [rsp+40h] [rbp-18h] BYREF
  DWORD v3; // [rsp+44h] [rbp-14h] BYREF

  v2 = -1;
  v3 = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TranscodedImageCount", 0x10u, 0LL, &v2, &v3);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW < 0 )
    return 256LL;
  result = v2;
  if ( v2 > 0x100 )
    return 256LL;
  return result;
}
