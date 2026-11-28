/*
 * XREFs of ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x18018B36C
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030220 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1801EAD00 (-GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x180027020 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     std::find_if_std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___________Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered_::_2_::_lambda_1___ @ 0x18011B00C (std--find_if_std--_Tree_const_iterator_std--_Tree_val_std--_Tree_simple_types_std--basic_string_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(
        Microsoft::Diagnostics::AriaTenant *this,
        struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  bool v5; // di
  __int64 v7; // r8
  const char *v8; // r9
  __int16 *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 *v15; // rcx
  __m128i v16; // [rsp+28h] [rbp-29h] BYREF
  __m128i v17; // [rsp+38h] [rbp-19h] BYREF
  char *v18; // [rsp+48h] [rbp-9h]
  __int64 v19[4]; // [rsp+50h] [rbp-1h] BYREF
  __int16 Src[24]; // [rsp+70h] [rbp+1Fh] BYREF

  v4 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v18 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v19, (__int64)a2, 0);
  v17.m128i_i64[0] = (__int64)&::Src;
  v17.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)&::Src);
  v16.m128i_i64[0] = (__int64)L"-";
  v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"-");
  v5 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::String::ReplaceAllImpl<wchar_t>(v19, &v16, &v17, 1) >= 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v16 = *(__m128i *)&off_1803966E8;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int128 *)v16.m128i_i8, v7, v8);
    v12 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"-", v10, v11);
    v15 = v19;
    if ( v19[3] > 7uLL )
      v15 = (__int64 *)v19[0];
    v16.m128i_i64[0] = (__int64)v15;
    v16.m128i_i64[1] = v19[2];
    Microsoft::Diagnostics::WideStringStream::AppendString(v12, (__int128 *)v16.m128i_i8, v13, v14);
    std::find_if_std::_Tree_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___________Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered_::_2_::_lambda_1___(
      &v17,
      **((_QWORD **)this + 76),
      *((_QWORD *)this + 76),
      Src);
    v5 = v17.m128i_i64[0] != *((_QWORD *)this + 76);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  std::wstring::_Tidy_deallocate((__int64)v19);
  _Mtx_unlock(v4);
  return v5;
}
