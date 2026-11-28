/*
 * XREFs of ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x180076A78
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18015F6DC (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator() @ 0x180075678 (_Microsoft--Diagnostics--AsimovSharedPartAState--GetXuidsString_--_2_--_lambda_1_--operator().c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3,
        char a4,
        char a5,
        int a6)
{
  bool v9; // zf
  char v10; // al
  __int64 v11; // rsi
  __int64 i; // rbx
  __m128i v14; // rax
  unsigned int j; // r14d
  char v16; // [rsp+20h] [rbp-79h] BYREF
  __m128i v17; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-59h] BYREF
  char v19; // [rsp+50h] [rbp-49h]
  char v20; // [rsp+51h] [rbp-48h]
  int v21; // [rsp+54h] [rbp-45h]
  __m128i v22; // [rsp+60h] [rbp-39h] BYREF
  __int128 v23; // [rsp+80h] [rbp-19h] BYREF
  __m128i si128; // [rsp+90h] [rbp-9h]
  int v25; // [rsp+A0h] [rbp+7h]
  __int64 v26; // [rsp+A8h] [rbp+Fh]

  v17.m128i_i64[0] = (__int64)a2;
  v23 = 0LL;
  si128 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v23, &LocaleName, 0LL);
  v25 = 0x200000;
  v26 = 0LL;
  v16 = 1;
  if ( a4
    || (v9 = (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                 (__int64)&gs_lifetimeManager,
                 v17.m128i_i32,
                 0) & 0x1000) == 0,
        v10 = 0,
        v9) )
  {
    v10 = 1;
  }
  v18[0] = &v23;
  v18[1] = &v16;
  v19 = v10;
  v20 = a5;
  v21 = a6;
  v11 = a3[1];
  for ( i = *a3; i != v11; i += 40LL )
  {
    if ( *(_QWORD *)(i + 16) )
    {
      v14.m128i_i64[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(i);
      v17 = v14;
      v22 = v14;
      Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator()(
        (__int64)v18,
        &v22,
        0);
      for ( j = 0; j < *(_DWORD *)(i + 32); ++j )
      {
        v22 = *(__m128i *)std::wstring::operator std::wstring_view(i);
        Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString_::_2_::_lambda_1_::operator()(
          (__int64)v18,
          &v22,
          1);
      }
    }
  }
  *a2 = v23;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v23) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v23);
  return a2;
}
