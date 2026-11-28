/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager__ @ 0x18000F3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x1800E97BC (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@UCaseInsensitiveLe.c)
 *     ?PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18012EC84 (-PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180173FD0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     atexit @ 0x1801FE998 (atexit.c)
 */

// Hidden C++ exception states: #wind=6
int dynamic_initializer_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager__()
{
  __int64 v0; // rax
  __int128 *v1; // rax
  const struct _GUID *v2; // rdx
  const unsigned __int64 *v3; // r8
  bool v4; // r9
  const struct _GUID *v5; // rdx
  const unsigned __int64 *v6; // r8
  bool v7; // r9
  _QWORD v9[2]; // [rsp+30h] [rbp-9h] BYREF
  __int128 v10; // [rsp+40h] [rbp+7h] BYREF
  __int128 v11; // [rsp+50h] [rbp+17h]
  _OWORD Src[2]; // [rsp+60h] [rbp+27h] BYREF

  memset(Src, 0, sizeof(Src));
  std::wstring::_Construct<1,wchar_t *>(Src, L"%WinDir%\\DiagTrack", 18LL);
  v0 = std::wstring::append(Src, L"\\GetFileInfoActionAllowedList.dat");
  v10 = 0LL;
  v11 = 0LL;
  std::wstring::_Take_contents(&v10, v0);
  v1 = &v10;
  if ( *((_QWORD *)&v11 + 1) > 7uLL )
    v1 = (__int128 *)v10;
  v9[0] = v1;
  v9[1] = v11;
  std::wstring::wstring(&Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager, v9);
  xmmword_180488790 = 0LL;
  qword_1804887A0 = 0LL;
  std::map<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>>::map<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>>(&unk_1804887A8);
  std::map<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>>::map<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>>(&unk_1804887B8);
  Microsoft::Diagnostics::FileRulesManager::PopulateRules((Microsoft::Diagnostics::FileRulesManager *)&Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager);
  std::wstring::_Tidy_deallocate(&v10);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v10, v2, v3, v4);
  std::wstring::_Tidy_deallocate(Src);
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)Src, v5, v6, v7);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Diagnostics::GetFileInfoActionDef::m_fileRulesManager__);
}
