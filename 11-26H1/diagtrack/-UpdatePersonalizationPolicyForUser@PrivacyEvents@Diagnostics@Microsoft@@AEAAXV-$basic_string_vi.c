/*
 * XREFs of ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18019361C
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_13_::_lambda_2__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x1801E5FE0 (wistd--__function--__func__Microsoft--Diagnostics--PrivacyEvents--CreateUserListene_ea_1801E5FE0.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_2_::operator() @ 0x18032BB54 (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_2_--_lambda_2_--operator().c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180144C64 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180193738 (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x1801939E0 (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801D6AEC (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tree@V-$_Tmap_tr.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801ECFE0 (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(__int64 a1, __int128 *a2)
{
  char v4; // si
  char v5; // di
  __int8 IsPersonalizationAllowedByPolicyForUser; // r14
  __m128i *v7; // rcx
  char result; // al
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _Mtx_t v12; // [rsp+30h] [rbp-20h] BYREF
  char v13; // [rsp+38h] [rbp-18h]
  __int128 v14; // [rsp+40h] [rbp-10h] BYREF
  __m128i *v15; // [rsp+70h] [rbp+20h] BYREF

  v4 = 0;
  *(_WORD *)((char *)&v14 + 5) = 0;
  BYTE7(v14) = 0;
  v5 = 0;
  Microsoft::Diagnostics::UserManager::GetLoggedInUserInfo(*(_QWORD *)(a1 + 136), &v14);
  IsPersonalizationAllowedByPolicyForUser = Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser((char *)&v14 + 8);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v12, a1);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find<std::wstring_view,std::less<void>,0>(
    a1 + 80,
    &v15,
    a2);
  v7 = v15;
  if ( v15 != *(__m128i **)(a1 + 80) && v15[4].m128i_i8[4] != IsPersonalizationAllowedByPolicyForUser )
  {
    v15[4].m128i_i8[4] = IsPersonalizationAllowedByPolicyForUser;
    v5 = 1;
    v4 = _mm_cvtsi128_si32(_mm_srli_si128(v7[4], 4));
  }
  if ( v13 )
    _Mtx_unlock(v12);
  result = wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v14 + 1);
  if ( v5 )
  {
    v14 = *a2;
    result = Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(&v14);
    if ( (unsigned int)dword_1804793B8 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1804793B8, 2048LL);
      if ( result )
      {
        LOBYTE(v15) = v4;
        return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
                 v9,
                 byte_180424DD3,
                 v10,
                 v11,
                 (__int64)&v15);
      }
    }
  }
  return result;
}
