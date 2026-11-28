/*
 * XREFs of _Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_11_::_lambda_1_::operator() @ 0x18030F6F0
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_11_::_lambda_1__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x18030F910 (wistd--__function--__func__Microsoft--Diagnostics--PrivacyEvents--CreateUserListene_ea_18030F910.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004B30 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18009A410 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030F9AC (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 *     ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18030FC84 (-GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettings@.c)
 */

char __fastcall Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_11_::_lambda_1_::operator()(
        std::_Mutex_base **a1,
        int a2)
{
  __int64 v2; // r15
  char v4; // r14
  _QWORD *v5; // rax
  char v6; // r9
  __int64 v7; // rdx
  int UserPersonalizationLevel; // edi
  char v9; // si
  std::_Mutex_base *v10; // rbx
  char result; // al
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+30h] BYREF
  int v18; // [rsp+A8h] [rbp+38h] BYREF

  v18 = a2;
  v2 = (__int64)(a1 + 1);
  v4 = 0;
  v5 = std::wstring::operator std::wstring_view((__int64)(a1 + 1));
  LOBYTE(v7) = v6;
  v15 = *(_OWORD *)v5;
  UserPersonalizationLevel = Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(&v15, v7);
  v9 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v16, *a1);
  v10 = *a1;
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::find(
    (__int64 *)v10 + 4,
    &v17,
    v2);
  if ( v17 != *((_QWORD *)v10 + 4)
    && *(_DWORD *)(v17 + 64) != UserPersonalizationLevel
    && *(_BYTE *)(v17 + 68)
    && UserPersonalizationLevel != 2 )
  {
    v4 = *(_BYTE *)(v17 + 68);
    *(_DWORD *)(v17 + 64) = UserPersonalizationLevel;
    v9 = 1;
  }
  result = std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v16);
  if ( v9 )
  {
    v16 = *(_OWORD *)std::wstring::operator std::wstring_view(v2);
    result = Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(&v16);
    if ( (unsigned int)dword_180466348 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_180466348, 2048LL);
      if ( result )
      {
        LOBYTE(v18) = v4;
        LODWORD(v17) = UserPersonalizationLevel;
        return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
                 v12,
                 (__int64)&unk_18041126C,
                 v13,
                 v14,
                 (__int64)&v17,
                 (__int64)&v18);
      }
    }
  }
  return result;
}
