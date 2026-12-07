/*
 * XREFs of ?SetCreativeImpression@@YAJPEBG@Z
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z
 * Callees:
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall SetCreativeImpression(const unsigned __int16 *a1)
{
  const unsigned __int16 *v2; // rdx
  HKEY v3; // rcx
  _FILETIME FileTime; // [rsp+20h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-20h] BYREF

  SystemTime = 0LL;
  GetSystemTime(&SystemTime);
  FileTime = 0LL;
  SystemTimeToFileTime(&SystemTime, &FileTime);
  return SHRegSetFILETIME(v3, v2, a1, (BYTE *)&FileTime);
}
