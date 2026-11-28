/*
 * XREFs of ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1800FD6C0
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FBCBC (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1803176D8 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1800916B8 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     std::find_if_std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___________Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered_::_2_::_lambda_1___ @ 0x1800FD880 (std--find_if_std--_Tree_const_iterator_std--_Tree_val_std--_Tree_simple_types_std--basic_string_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(
        Microsoft::Diagnostics::AriaTenant *this,
        struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *appended; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *v10; // r8
  const char *v11; // r9
  bool v12; // di
  __int64 v13; // rcx
  __int64 v15; // rcx
  __m128i v16; // [rsp+28h] [rbp-29h] BYREF
  __m128i v17; // [rsp+38h] [rbp-19h] BYREF
  char *v18; // [rsp+48h] [rbp-9h]
  _QWORD v19[2]; // [rsp+50h] [rbp-1h] BYREF
  __int64 v20; // [rsp+60h] [rbp+Fh]
  __int64 v21; // [rsp+68h] [rbp+17h]
  __int16 Src[24]; // [rsp+70h] [rbp+1Fh] BYREF

  v4 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v18 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v19, (__int64)a2, 0);
  v17.m128i_i64[0] = (__int64)&LocaleName;
  v17.m128i_i64[1] = 0LL;
  v16.m128i_i64[0] = (__int64)L"-";
  v16.m128i_i64[1] = 1LL;
  if ( (int)Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>((__int64)v19, &v16, &v17, 1) < 0 )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v19) )
      std::wstring::_Deallocate_for_capacity(v15, v19[0], v21);
    v12 = 0;
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v16 = *(__m128i *)&off_180387928;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int128 *)v16.m128i_i8, v5, v6);
    Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"-", v8, v9);
    v16.m128i_i64[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
    v16.m128i_i64[1] = v20;
    Microsoft::Diagnostics::WideStringStream::AppendString(v10, (__int128 *)v16.m128i_i8, (__int64)v10, v11);
    std::find_if_std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___________Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered_::_2_::_lambda_1___(
      &v17,
      **((_QWORD **)this + 64),
      *((_QWORD *)this + 64),
      Src);
    v12 = v17.m128i_i64[0] != *((_QWORD *)this + 64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v19) )
      std::wstring::_Deallocate_for_capacity(v13, v19[0], v21);
  }
  v20 = 0LL;
  v21 = 7LL;
  LOWORD(v19[0]) = 0;
  _Mtx_unlock(v4);
  return v12;
}
