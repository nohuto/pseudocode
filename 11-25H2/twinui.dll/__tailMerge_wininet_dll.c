/*
 * XREFs of __tailMerge_wininet_dll
 * Callers:
 *     __imp_load_CreateUrlCacheEntryW
 *     __imp_load_DeleteUrlCacheGroup
 *     __imp_load_FindCloseUrlCache
 *     __imp_load_FindFirstUrlCacheGroup
 *     __imp_load_FindNextUrlCacheGroup
 *     __imp_load_GetUrlCacheGroupAttributeW
 *     __imp_load_HttpAddRequestHeadersW
 *     __imp_load_HttpOpenRequestW
 *     __imp_load_HttpQueryInfoW
 *     __imp_load_HttpSendRequestW
 *     __imp_load_InternetCloseHandle
 *     __imp_load_InternetConnectW
 *     __imp_load_InternetCrackUrlW
 *     __imp_load_InternetFreeCookies
 *     __imp_load_InternetGetCookieEx2
 *     __imp_load_InternetOpenW
 *     __imp_load_InternetReadFile
 *     __imp_load_InternetSetCookieEx2
 *     __imp_load_InternetSetOptionW
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_wininet_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_wininet_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
