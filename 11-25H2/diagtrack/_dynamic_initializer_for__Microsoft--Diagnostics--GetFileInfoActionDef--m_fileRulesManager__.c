/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager__ @ 0x18000EBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9250 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@@Z @ 0x18010E92C (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180127C80 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180174378 (-PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     atexit @ 0x18019A550 (atexit.c)
 */

// Hidden C++ exception states: #wind=6
int dynamic_initializer_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager__()
{
  __int64 v0; // rax
  const struct _GUID *v1; // rdx
  __int64 v2; // rcx
  const unsigned __int64 *v3; // r8
  bool v4; // r9
  const struct _GUID *v5; // rdx
  __int64 v6; // rcx
  const unsigned __int64 *v7; // r8
  bool v8; // r9
  __int128 v10; // [rsp+20h] [rbp-19h]
  __int128 v11; // [rsp+30h] [rbp-9h] BYREF
  __int128 v12; // [rsp+40h] [rbp+7h] BYREF
  __m128i si128; // [rsp+50h] [rbp+17h]
  __int128 v14; // [rsp+60h] [rbp+27h] BYREF
  __m128i v15; // [rsp+70h] [rbp+37h]

  v14 = 0LL;
  v15 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v14, L"%WinDir%\\DiagTrack", 18LL);
  v0 = std::wstring::append(&v14, L"\\GetFileInfoActionAllowedList.dat");
  v12 = 0LL;
  si128 = 0LL;
  v12 = *(_OWORD *)v0;
  si128 = *(__m128i *)(v0 + 16);
  *(_QWORD *)(v0 + 16) = 0LL;
  *(_QWORD *)(v0 + 24) = 7LL;
  *(_WORD *)v0 = 0;
  *(_QWORD *)&v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v12);
  *((_QWORD *)&v10 + 1) = si128.m128i_i64[0];
  v11 = v10;
  std::wstring::wstring(&Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager, &v11);
  xmmword_1804732D0 = 0LL;
  qword_1804732E0 = 0LL;
  qword_1804732E8 = 0LL;
  qword_1804732F0 = 0LL;
  qword_1804732E8 = std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>();
  qword_1804732F8 = 0LL;
  qword_180473300 = 0LL;
  qword_1804732F8 = std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>();
  Microsoft::Diagnostics::FileRulesManager::PopulateRules((Microsoft::Diagnostics::FileRulesManager *)&Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v12) )
    std::wstring::_Deallocate_for_capacity(v2, v12, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v12) = 0;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v12, v1, v3, v4);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v14) )
    std::wstring::_Deallocate_for_capacity(v6, v14, v15.m128i_i64[1]);
  v15 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v14) = 0;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v14, v5, v7, v8);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager__);
}
