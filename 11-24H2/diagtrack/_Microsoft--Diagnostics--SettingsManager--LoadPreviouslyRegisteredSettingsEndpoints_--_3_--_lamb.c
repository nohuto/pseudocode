/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_3_::_lambda_1_::operator() @ 0x180206E10
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_3_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18020E3A0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--SettingsManager--LoadPreviouslyRe_ea_18020E3A0.c)
 * Callees:
 *     ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180049080 (--$_Emplace_reallocate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_st.c)
 *     ??1?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800957A8 (--1-$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U-$default_delete@VSettingsEndpoint@Dia.c)
 *     ??$construct@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_zstring_view@_W@wil@@@?$_Default_allocator_traits@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@SAXAEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x18017DE3C (--$construct@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBV-$basic_zstrin.c)
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180204C38 (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$unique_ptr@VSettingsEndpoin.c)
 *     ?CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180208AA0 (-CreateSettingsEndpointFromRegKey@SettingsEndpoint@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VSet.c)
 *     ?ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ @ 0x18020D9A0 (-ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints_::_3_::_lambda_1_::operator()(
        __int64 **a1,
        _QWORD *a2)
{
  __int64 v4; // rcx
  Microsoft::Diagnostics::SettingsEndpoint *v5; // rbx
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::Diagnostics::SettingsEndpoint *v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = *(_OWORD *)a2;
  Microsoft::Diagnostics::SettingsEndpoint::CreateSettingsEndpointFromRegKey(&v10, &v9);
  v5 = v10;
  if ( v10 )
  {
    if ( *(_BYTE *)a1[1] )
      Microsoft::Diagnostics::SettingsEndpoint::ResetState(v10);
    if ( (unsigned __int16)(*((_WORD *)v5 + 5) - 3) <= 1u )
      std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::emplace<std::wstring_view &,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>(
        a1[2] + 63,
        (__int64)&v9,
        a2,
        (__int64 *)&v10);
  }
  else
  {
    v6 = *a1;
    v7 = (*a1)[1];
    if ( v7 == (*a1)[2] )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring_view>(*a1, v7, (__int64)a2);
    }
    else
    {
      std::_Default_allocator_traits<std::allocator<std::wstring>>::construct<std::wstring,wil::basic_zstring_view<wchar_t> const &>(
        v4,
        v7,
        a2);
      v6[1] += 32LL;
    }
  }
  std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>(&v10);
  return 1;
}
