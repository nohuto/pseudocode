/*
 * XREFs of _Microsoft::Diagnostics::UserManager::GetUserContextForSid_::_2_::_lambda_1_::operator() @ 0x180047278
 * Callers:
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800471EC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UserManager::GetUserContextForSid_::_2_::_lambda_1_::operator()(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // r10
  __int64 v4; // rdi
  __int64 i; // r11
  __int64 v6; // rax
  __int64 v7; // r11
  __int64 v8; // r11
  int v10; // [rsp+20h] [rbp-18h]

  v1 = a1[2];
  v3 = *(_QWORD *)(v1 + 112);
  v4 = *(_QWORD *)(v1 + 120);
  while ( v3 != v4 )
  {
    for ( i = *(_QWORD *)(v3 + 8); i != *(_QWORD *)(v3 + 16); i = v8 + 112 )
    {
      v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i + 8);
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v6, *(_QWORD *)(v7 + 24), *a1, a1[1], v10) )
        return *(_QWORD *)v8;
    }
    v3 += 32LL;
  }
  return 0LL;
}
