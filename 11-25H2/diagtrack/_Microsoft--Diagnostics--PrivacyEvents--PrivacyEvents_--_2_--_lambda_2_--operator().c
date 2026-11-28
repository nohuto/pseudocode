/*
 * XREFs of _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_2_::operator() @ 0x18030E12C
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_2__void___cdecl(unsigned_long_const_&)_::operator() @ 0x18030E240 (wistd--__function--__func__Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_2_--_lambda_2.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800045B8 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800E9D80 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030EA78 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_2_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  int v3; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  int v6[4]; // [rsp+30h] [rbp-9h] BYREF
  __int128 v7; // [rsp+40h] [rbp+7h] BYREF
  _QWORD v8[4]; // [rsp+60h] [rbp+27h] BYREF

  v1 = *a1;
  v2 = *(_QWORD *)(*a1 + 88);
  v3 = *(_DWORD *)(v2 + 136);
  Microsoft::Diagnostics::UserManager::GetUserSidForSession((_QWORD *)v2, v8, v3);
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 2048LL) )
  {
    v6[0] = v3;
    *(_QWORD *)&v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1804643B0,
      (__int64)&unk_18040F2E7,
      v4,
      v5,
      (const WCHAR **)&v7,
      (__int64)v6);
  }
  if ( v8[2] )
  {
    v7 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v8);
    Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(v1, &v7);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
}
