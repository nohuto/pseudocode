/*
 * XREFs of ??$str_vprintf_nothrow@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGAEAPEAD@Z
 * Callers:
 *     ??$str_printf@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@wil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGZZ
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?make@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z
 *     __security_check_cookie
 *     _vscwprintf
 */

__int64 __fastcall wil::details::str_vprintf_nothrow<std::wstring>(__int64 a1, wchar_t *a2, va_list *a3)
{
  unsigned __int64 v6; // r14
  int v7; // eax
  wchar_t *v8; // r9
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wchar_t *v11; // rcx
  __int128 v12; // xmm0
  __m128i v13; // xmm1
  STRSAFE_LPWSTR pszDest[2]; // [rsp+40h] [rbp-29h] BYREF
  __m128i si128; // [rsp+50h] [rbp-19h]
  _OWORD v17[2]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v6 = vscwprintf(a2, *a3);
  *(_OWORD *)pszDest = 0LL;
  LOWORD(pszDest[0]) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v7 = wil::details::string_maker<std::wstring>::make((void **)pszDest, 0LL, v6);
  v9 = v7;
  if ( v7 >= 0 )
  {
    v11 = (wchar_t *)pszDest;
    if ( si128.m128i_i64[1] > 7uLL )
    {
      v11 = pszDest[0];
    }
    v7 = StringCchVPrintfExW(v11, v6 + 1, 0LL, v8, 0x800u, a2, *a3);
    v9 = v7;
    if ( v7 >= 0 )
    {
      v12 = *(_OWORD *)pszDest;
      v13 = si128;
      LOWORD(pszDest[0]) = 0;
      v17[0] = v12;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v17[1] = v13;
      std::wstring::operator=(a1, (__int64)v17);
      std::wstring::_Tidy_deallocate((void **)v17);
      v9 = 0;
      goto LABEL_9;
    }
    v10 = 1931LL;
  }
  else
  {
    v10 = 1927LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    (const char *)(unsigned int)v7);
LABEL_9:
  std::wstring::_Tidy_deallocate((void **)pszDest);
  return v9;
}
