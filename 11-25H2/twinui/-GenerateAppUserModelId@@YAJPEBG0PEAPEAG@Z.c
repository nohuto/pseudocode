/*
 * XREFs of ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x18037FC30
 * Callers:
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801A9670 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 *     ?GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180260360 (-GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStat.c)
 *     ?RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z @ 0x1802608B0 (-RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x180260A30 (-RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU-$IAsyncOperati.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

__int64 __fastcall GenerateAppUserModelId(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 v7[136]; // [rsp+30h] [rbp-128h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(v7, 130LL, L"%s!%s", a1, a2);
  if ( (int)result >= 0 )
    return _AllocString<CTCoAllocPolicy>(v6, v5, (const WCHAR *)v7, a3);
  return result;
}
