/*
 * XREFs of ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@PEAD@Z @ 0x180299834
 * Callers:
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@ZZ @ 0x1802999A0 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@__ea_1802999A0.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x1801536A4 (-StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z @ 0x180299780 (-StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z.c)
 */

// Hidden C++ exception states: #wind=1
wchar_t *__fastcall Microsoft::Diagnostics::Utils::String::VPrintf(wchar_t *Src, _QWORD *a2, va_list a3)
{
  unsigned int v6; // r14d
  wchar_t **v7; // r8
  wchar_t *Format; // rax
  wchar_t *v9; // rcx
  int v10; // eax
  int v11; // esi
  unsigned int v13; // [rsp+20h] [rbp-60h]
  unsigned __int64 v14[2]; // [rsp+48h] [rbp-38h] BYREF
  wchar_t *v15[3]; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v14[1] = (unsigned __int64)Src;
  v14[0] = 0LL;
  v6 = 128;
  std::wstring::wstring(Src);
  do
  {
    if ( v6 >= 0x7FFFFFFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x888,
        (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
        (const char *)0x80070057LL,
        v13);
    v6 *= 2;
    std::wstring::resize(Src, v6);
    std::wstring::wstring((__int64)v15, a2);
    Format = (wchar_t *)v15;
    v9 = Src;
    if ( a3 )
    {
      if ( v16 > 7 )
        Format = v15[0];
      if ( *((_QWORD *)Src + 3) > 7uLL )
        v9 = *(wchar_t **)Src;
      v10 = StringCchVPrintfExW(v9, v6, v7, v14, v13, Format, a3);
    }
    else
    {
      if ( v16 > 7 )
        Format = v15[0];
      if ( *((_QWORD *)Src + 3) > 7uLL )
        v9 = *(wchar_t **)Src;
      v10 = StringCchPrintfExW(v9, v6, 0LL, v14, 0, Format);
    }
    v11 = v10;
    std::wstring::_Tidy_deallocate((__int64)v15);
  }
  while ( v11 == -2147024774 );
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8A4,
      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)(unsigned int)v11,
      v13);
  std::wstring::resize(Src, v6 - v14[0]);
  return Src;
}
