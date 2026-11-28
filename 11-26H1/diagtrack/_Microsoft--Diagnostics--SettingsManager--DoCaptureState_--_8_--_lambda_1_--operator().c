/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::DoCaptureState_::_8_::_lambda_1_::operator() @ 0x180256D34
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::SettingsManager::DoCaptureState_::_8_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x18025A530 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--SettingsManager--DoCaptureState_-_ea_18025A530.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapSz@_W@@@Z @ 0x180004DAC (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800932DC (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::SettingsManager::DoCaptureState_::_8_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __m128i *a5)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  const wchar_t *v10; // rax
  __m128i v12; // [rsp+40h] [rbp-1h] BYREF
  const wchar_t *v13; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+58h] [rbp+17h] BYREF
  __int16 v15; // [rsp+60h] [rbp+1Fh]
  void *v16[4]; // [rsp+68h] [rbp+27h] BYREF

  v12 = *a5;
  Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(v16, a4, &v12);
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 524800LL) )
  {
    v10 = (const wchar_t *)v16;
    if ( v16[3] > (void *)7 )
      v10 = (const wchar_t *)v16[0];
    v13 = v10;
    v14 = *(_QWORD *)a3;
    v15 = 2 * *(_WORD *)(a3 + 8);
    v12.m128i_i64[0] = *(_QWORD *)a2;
    v12.m128i_i16[4] = 2 * *(_WORD *)(a2 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
      v7,
      (__int64)&unk_18040A527,
      v8,
      v9,
      v12.m128i_i64,
      &v14,
      &v13);
  }
  std::wstring::_Tidy_deallocate((__int64)v16);
  return 1;
}
