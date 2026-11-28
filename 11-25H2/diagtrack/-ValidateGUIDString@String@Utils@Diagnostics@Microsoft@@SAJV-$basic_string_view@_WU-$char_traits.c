/*
 * XREFs of ?ValidateGUIDString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008B644
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008B498 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?BuildBracedGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18008B8A4 (-BuildBracedGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 Microsoft::Diagnostics::Utils::String::ValidateGUIDString()
{
  __int64 v0; // rbx
  __int64 v1; // rcx
  __int64 v2; // rcx
  const OLECHAR *v3; // rax
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rcx
  __int128 v8; // [rsp+40h] [rbp-68h] BYREF
  __m128i si128; // [rsp+50h] [rbp-58h]
  CLSID pclsid; // [rsp+60h] [rbp-48h] BYREF
  _QWORD Src[4]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  pclsid = 0LL;
  v8 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v8) = 0;
  v0 = Microsoft::Diagnostics::Utils::String::BuildBracedGuidString(Src);
  if ( &v8 != (__int128 *)v0 )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v8) )
      std::wstring::_Deallocate_for_capacity(v1, v8, si128.m128i_i64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v8) = 0;
    v8 = *(_OWORD *)v0;
    si128 = *(__m128i *)(v0 + 16);
    *(_QWORD *)(v0 + 16) = 0LL;
    *(_QWORD *)(v0 + 24) = 7LL;
    *(_WORD *)v0 = 0;
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(Src) )
    std::wstring::_Deallocate_for_capacity(v2, Src[0], Src[3]);
  v3 = (const OLECHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v8);
  v4 = CLSIDFromString(v3, &pclsid);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x513,
      (int)"onecore\\base\\telemetry\\utc\\include\\StringUtils.h",
      (const char *)(unsigned int)v4);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v8);
    return v5;
  }
  else
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v8) )
      std::wstring::_Deallocate_for_capacity(v6, v8, si128.m128i_i64[1]);
    return 0LL;
  }
}
