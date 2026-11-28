/*
 * XREFs of ?ParseXMLString@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802A5B10
 * Callers:
 *     ?ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A4F50 (-ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilter.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800C9358 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z @ 0x1802A6D70 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ParseXMLString(__int64 a1)
{
  unsigned __int64 v2; // rbx
  __m128i v3; // xmm1
  __int64 v4; // rax
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  int v7; // r9d
  __int64 v8; // rsi
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
LABEL_2:
  if ( v2 >= 7 )
    return 0LL;
  v3 = *(__m128i *)&(&Microsoft::Diagnostics::Utils::ScriptFilter::k_xmlReservedReplacementStrings)[2 * v2];
  v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v5 = 0LL;
  while ( 1 )
  {
    v6 = std::_Traits_find<std::char_traits<wchar_t>>(
           v4,
           *(_QWORD *)(a1 + 16),
           v5,
           v3.m128i_i64[0],
           _mm_srli_si128(v3, 8).m128i_u64[0]);
    v8 = v6;
    if ( v6 == -1 )
    {
      ++v2;
      goto LABEL_2;
    }
    try
    {
      std::wstring::replace(
        a1,
        v6,
        qword_18039E708[2 * v2],
        v7,
        *((_WORD *)&Microsoft::Diagnostics::Utils::ScriptFilter::k_xmlReservedChars + v2));
      v3 = *(__m128i *)&(&Microsoft::Diagnostics::Utils::ScriptFilter::k_xmlReservedReplacementStrings)[2 * v2];
      v4 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
      v5 = v8 + 1;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1B9,
                             (int)"onecore\\base\\telemetry\\utc\\include\\ScriptFilterUtils.h",
                             v9);
    }
  }
}
