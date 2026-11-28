/*
 * XREFs of _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_1_::operator() @ 0x18032B9D4
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_1__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x18032BC60 (wistd--__function--__func__Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_2_--_lambda_1.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180072484 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18013D530 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180144C64 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801ECFE0 (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@_N@Z @ 0x18032BCCC (-GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettin.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_1_::operator()(__int64 *a1)
{
  __int64 *v1; // rbx
  char v2; // di
  int v3; // r14d
  int v4; // r15d
  char v5; // si
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  _BYTE v10[8]; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v11[3]; // [rsp+40h] [rbp-11h] BYREF
  __int128 v12; // [rsp+58h] [rbp+7h] BYREF
  wchar_t v13[16]; // [rsp+68h] [rbp+17h] BYREF

  v1 = a1;
  LOBYTE(a1) = *(_BYTE *)(*a1 + 129);
  v2 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel(a1) == 1;
  v3 = *(_DWORD *)(*(_QWORD *)(*v1 + 136) + 280LL);
  v4 = 2;
  *(_WORD *)((char *)v11 + 5) = 0;
  HIBYTE(v11[0]) = 0;
  v5 = 0;
  result = *v1;
  if ( v2 != *(_BYTE *)(*v1 + 128) )
  {
    Microsoft::Diagnostics::UserManager::GetUserSidForSession(*(_QWORD *)(*v1 + 136), v13, v3);
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 2048LL) )
    {
      v10[0] = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
        v7,
        byte_180424F0C,
        v8,
        v9,
        (__int64)v10);
    }
    if ( v3 != -1 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v12, *v1);
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
        (__int64 *)(*v1 + 80),
        v11,
        v13);
      if ( v11[0] == *(_QWORD *)(*v1 + 80) )
      {
        v5 = 0;
      }
      else
      {
        v5 = 1;
        v4 = *(_DWORD *)(v11[0] + 64LL);
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v12);
    }
    *(_BYTE *)(*v1 + 128) = v2;
    if ( v5 )
    {
      if ( v4 == 2 )
      {
        v12 = *(_OWORD *)std::wstring::operator std::wstring_view(v13, v11);
        Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(&v12);
      }
    }
    return std::wstring::_Tidy_deallocate((__int64)v13);
  }
  return result;
}
