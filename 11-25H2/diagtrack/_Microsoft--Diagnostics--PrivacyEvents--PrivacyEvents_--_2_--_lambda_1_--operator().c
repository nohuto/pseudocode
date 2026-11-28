/*
 * XREFs of _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_1_::operator() @ 0x18030DEBC
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_1__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x18030E220 (wistd--__function--__func__Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_2_--_lambda_1.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18009A410 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800E9D80 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18010B92C (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030E2CC (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 *     ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@_N@Z @ 0x18030E438 (-GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettin.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_1_::operator()(__int64 *a1)
{
  __int64 v1; // rdi
  char v2; // si
  int v3; // ebx
  char v4; // r14
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  _BYTE v8[8]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v9; // [rsp+38h] [rbp-31h]
  __int64 v10; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v12; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v13[4]; // [rsp+80h] [rbp+17h] BYREF

  v1 = *a1;
  LOBYTE(a1) = *(_BYTE *)(*a1 + 81);
  v2 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel(a1) == 1;
  v3 = *(_DWORD *)(*(_QWORD *)(v1 + 88) + 136LL);
  LODWORD(v9) = 2;
  *(_WORD *)((char *)&v9 + 5) = 0;
  BYTE7(v9) = 0;
  v4 = 0;
  if ( v2 != *(_BYTE *)(v1 + 80) )
  {
    Microsoft::Diagnostics::UserManager::GetUserSidForSession(*(_QWORD **)(v1 + 88), v13, v3);
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 2048LL) )
    {
      v8[0] = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
        v5,
        byte_18040F28B,
        v6,
        v7,
        (__int64)v8);
    }
    if ( v3 != -1 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v11, (std::_Mutex_base *)v1);
      std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::find(
        (__int64 *)(v1 + 32),
        &v10,
        (__int64)v13);
      if ( v10 != *(_QWORD *)(v1 + 32) )
      {
        v9 = *(_OWORD *)(v10 + 64);
        v4 = 1;
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
    }
    *(_BYTE *)(v1 + 80) = v2;
    if ( v4 )
    {
      if ( (_DWORD)v9 == 2 )
      {
        v12 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v13);
        Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(&v12);
      }
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  }
}
