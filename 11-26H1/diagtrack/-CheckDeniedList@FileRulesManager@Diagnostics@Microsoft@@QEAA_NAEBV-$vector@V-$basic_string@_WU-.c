/*
 * XREFs of ?CheckDeniedList@FileRulesManager@Diagnostics@Microsoft@@QEAA_NAEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1@Z @ 0x18035C8CC
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180090BF0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetFileActionDef::Execute_::_3_::_lambda_2__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1801E74A0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetFileActionDef--Execute_--_3_--_lambda_2__bo.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_2_::_lambda_1_::operator() @ 0x180350FDC (_Microsoft--Diagnostics--GetFileInfoActionDef--WriteFileInfoMatchingQuery_--_2_--_lambda_1_--ope.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180351600 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$?0U?$char_traits@_W@std@@V?$allocator@_W@1@@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x180128ED0 (--$-0U-$char_traits@_W@std@@V-$allocator@_W@1@@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEA.c)
 *     ?ExpandAllowedListPredefinedRegex@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@6@@Z @ 0x1801298BC (-ExpandAllowedListPredefinedRegex@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180129A38 (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 *     ??$regex_search@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18012AD70 (--$regex_search@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@_WV-$regex_traits@_W@2@@st.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x18012B770 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::FileRulesManager::CheckDeniedList(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 i; // rdi
  const wchar_t *v12; // r8
  const wchar_t *v13; // rcx
  int v14; // eax
  int v15; // eax
  bool v16; // di
  __int64 v18; // [rsp+30h] [rbp-51h] BYREF
  __int64 v19; // [rsp+38h] [rbp-49h]
  __int64 v20[5]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v21[5]; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v22[4]; // [rsp+90h] [rbp+Fh] BYREF

  v19 = a3;
  v7 = 0;
  v8 = **(_QWORD **)(a1 + 56);
  v18 = v8;
  while ( v8 != *(_QWORD *)(a1 + 56) )
  {
    v9 = v8 + 32;
    v10 = a2[1];
    for ( i = *a2; i != v10; i += 32LL )
    {
      v12 = (const wchar_t *)v9;
      if ( *(_QWORD *)(v9 + 24) > 7uLL )
        v12 = *(const wchar_t **)v9;
      v13 = (const wchar_t *)i;
      if ( *(_QWORD *)(i + 24) > 7uLL )
        v13 = *(const wchar_t **)i;
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v13, *(_QWORD *)(i + 16), v12, *(_QWORD *)(v9 + 16)) )
        break;
    }
    if ( i == a2[1] )
    {
      std::wstring::wstring((__int64)v22, (_QWORD *)(v9 + 32));
      Microsoft::Diagnostics::Utils::String::ExpandAllowedListEnvironmentString(v22);
      Microsoft::Diagnostics::Utils::String::ExpandAllowedListPredefinedRegex(v22, (_QWORD *)(a1 + 72));
      v14 = (unsigned int)std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
                            v21,
                            v22);
      v7 |= 1u;
      v16 = 1;
      if ( !(unsigned __int8)std::regex_search<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>>(
                               *(_QWORD *)v19,
                               *(_DWORD *)v19 + 2 * *(_DWORD *)(v19 + 8),
                               v14) )
      {
        v15 = (unsigned int)std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
                              v20,
                              v22);
        v7 |= 2u;
        if ( !(unsigned __int8)std::regex_search<std::_String_view_iterator<std::char_traits<wchar_t>>,wchar_t,std::regex_traits<wchar_t>>(
                                 *(_QWORD *)a4,
                                 *(_DWORD *)a4 + 2 * *(_DWORD *)(a4 + 8),
                                 v15) )
          v16 = 0;
      }
      if ( (v7 & 2) != 0 )
      {
        v7 &= ~2u;
        std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(v20);
      }
      if ( (v7 & 1) != 0 )
      {
        v7 &= ~1u;
        std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>(v21);
      }
      std::wstring::_Tidy_deallocate((__int64)v22);
      if ( v16 )
        return 0;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
      &v18,
      (__int64)a2);
    v8 = v18;
  }
  return 1;
}
