/*
 * XREFs of ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x180142014
 * Callers:
 *     SHDoesComCatCacheExist @ 0x180141B80 (SHDoesComCatCacheExist.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x180141C38 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x180141E84 (-_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _MakeComCatCacheKey(const struct _GUID *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  _BYTE v4[80]; // [rsp+30h] [rbp-68h] BYREF

  result = SHStringFromGUIDW(a1, v4, 39LL);
  if ( (int)result >= 0 )
    return StringCchPrintfW(
             a2,
             260LL,
             L"%s\\%s\\%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\Component Categories64",
             v4,
             L"Enum");
  return result;
}
