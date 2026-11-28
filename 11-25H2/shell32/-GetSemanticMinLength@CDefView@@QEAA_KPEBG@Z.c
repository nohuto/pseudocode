/*
 * XREFs of ?GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z @ 0x1802E7524
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E6378 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?TryAttachSemanticSearchCondition@CDefView@@QEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z @ 0x1802F16AC (-TryAttachSemanticSearchCondition@CDefView@@QEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_polic.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18015D21C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?ensure_initialized@config_property_base@fc@@IEAAXXZ @ 0x1801EC5C8 (-ensure_initialized@config_property_base@fc@@IEAAXXZ.c)
 *     ??$_find@AEBQEBG@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEBAPEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@1@AEBQEBG@Z @ 0x1801ED0A4 (--$_find@AEBQEBG@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@sema.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1801FFD6C (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetDetectedScriptType@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Uhstring@winrt@@@Z @ 0x1802E63CC (-GetDetectedScriptType@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@Uhstri.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F9C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil@@QEAA_NW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::GetSemanticMinLength(CDefView *this, winrt::impl *a2)
{
  __int64 v3; // rsi
  unsigned int v4; // r8d
  winrt::hstring *v5; // rax
  const WCHAR *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdi
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rcx
  const WCHAR *v13; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v14[4]; // [rsp+38h] [rbp-30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI55738935>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI55738935>::GetImpl'::`2'::impl);
  fc::config_property_base::ensure_initialized((fc::config_property_base *)&unk_1807657A0);
  v3 = qword_1807657C8;
  v5 = winrt::hstring::hstring((winrt::hstring *)&v13, a2, v4);
  GetDetectedScriptType((__int64)v14, v5);
  v6 = (const WCHAR *)v14;
  if ( v14[3] > 7uLL )
    v6 = (const WCHAR *)v14[0];
  v13 = v6;
  fc::config_property_base::ensure_initialized((fc::config_property_base *)&unk_1807657D8);
  v7 = fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_find<unsigned short const * const &>(
         (__int64)&unk_1807657D0,
         &v13);
  v8 = qword_1807657F8;
  v9 = v7;
  fc::config_property_base::ensure_initialized((fc::config_property_base *)&unk_1807657D8);
  if ( v8 != qword_1807657F8 )
    wil::details::in1diag3::FailFastImmediate_Unexpected(v10);
  if ( v9 != qword_1807657F8 + (qword_180765800 << 6) )
  {
    v11 = *(_QWORD *)(v9 + 40);
    if ( v11 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v11 + 56LL))(v11, 0LL, 0LL, 120LL);
    v3 = *(_QWORD *)(v9 + 32);
  }
  std::wstring::_Tidy_deallocate((__int64)v14);
  return v3;
}
