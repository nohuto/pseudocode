/*
 * XREFs of ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008B75C
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008B16C (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ValidateGUIDString(__m128i *a1)
{
  bool v2; // bl
  const OLECHAR *v3; // rcx
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  LPCOLESTR lpsz[4]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE Src[32]; // [rsp+60h] [rbp-48h] BYREF
  CLSID pclsid; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  pclsid = 0LL;
  std::wstring::wstring(lpsz);
  v2 = _mm_srli_si128(*a1, 8).m128i_u64[0] && *(_WORD *)a1->m128i_i64[0] != 123;
  std::wstring::wstring(Src);
  if ( v2 )
    std::wstring::append(Src, (void *)L"{");
  std::wstring::append<std::wstring_view,0>(Src);
  if ( v2 )
    std::wstring::append(Src, (void *)L"}");
  std::wstring::_Tidy_deallocate(lpsz);
  std::wstring::_Take_contents(lpsz, Src);
  std::wstring::_Tidy_deallocate(Src);
  v3 = (const OLECHAR *)lpsz;
  if ( lpsz[3] > (LPCOLESTR)7 )
    v3 = lpsz[0];
  v4 = CLSIDFromString(v3, &pclsid);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x511,
      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)(unsigned int)v4);
    std::wstring::_Tidy_deallocate(lpsz);
    return v5;
  }
  else
  {
    std::wstring::_Tidy_deallocate(lpsz);
    return 0LL;
  }
}
