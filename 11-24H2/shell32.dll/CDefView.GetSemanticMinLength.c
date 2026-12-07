/*
 * XREFs of ?GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?TryAttachSemanticSearchCondition@CDefView@@QEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z
 * Callees:
 *     ??$_find@AEBQEBG@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEBAPEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@1@AEBQEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ensure_initialized@config_property_base@fc@@IEAAXXZ
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?GetDetectedScriptType@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Uhstring@winrt@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::GetSemanticMinLength(CDefView *this, winrt::impl *a2)
{
  __int64 v3; // rsi
  winrt::hstring *v4; // rax
  char *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rcx
  char *v12; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI55738935>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FI55738935>::GetImpl'::`2'::impl);
  fc::config_property_base::ensure_initialized((fc::config_property_base *)&unk_18074A2C0);
  v3 = qword_18074A2E8;
  v4 = winrt::hstring::hstring((winrt::hstring *)&v12, a2);
  GetDetectedScriptType((__int64)v13, v4);
  v5 = (char *)v13;
  if ( v13[3] > 7uLL )
  {
    v5 = (char *)v13[0];
  }
  v12 = v5;
  fc::config_property_base::ensure_initialized((fc::config_property_base *)&unk_18074A2F8);
  v6 = fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_find<unsigned short const * const &>(
         (__int64)&unk_18074A2F0,
         &v12);
  v7 = qword_18074A318;
  v8 = v6;
  fc::config_property_base::ensure_initialized((fc::config_property_base *)&unk_18074A2F8);
  if ( v7 != qword_18074A318 )
  {
    wil::details::in1diag3::FailFastImmediate_Unexpected(v9);
  }
  if ( v8 != qword_18074A318 + (qword_18074A320 << 6) )
  {
    v10 = *(_QWORD *)(v8 + 40);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v10 + 56LL))(v10, 0LL, 0LL, 120LL);
    }
    v3 = *(_QWORD *)(v8 + 32);
  }
  std::wstring::_Tidy_deallocate((__int64)v13);
  return v3;
}
