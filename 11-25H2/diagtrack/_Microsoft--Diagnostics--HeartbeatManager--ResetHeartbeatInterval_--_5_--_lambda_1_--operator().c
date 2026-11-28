/*
 * XREFs of _Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval_::_5_::_lambda_1_::operator() @ 0x1800C56DC
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval_::_5_::_lambda_1__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x18021ED80 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--HeartbeatManager--ResetHeartbeatI_ea_18021ED80.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002118 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C5804 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801546F0 (-GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HeartbeatManager::ResetHeartbeatInterval_::_5_::_lambda_1_::operator()(
        unsigned __int64 **a1,
        Microsoft::Diagnostics::Tenant *a2)
{
  Microsoft::Diagnostics::HeartBeat *v5; // rax
  unsigned __int64 NextFireTime; // rax
  unsigned __int64 *v7; // rsi
  unsigned __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD v13[2]; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v14[2]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-38h] BYREF

  if ( Microsoft::Diagnostics::Tenant::IsEnabled(a2) )
  {
    v5 = (Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)a2 + 32LL))(a2);
    NextFireTime = Microsoft::Diagnostics::HeartBeat::GetNextFireTime(v5);
    v7 = *a1;
    v8 = *v7;
    if ( NextFireTime < *v7 )
      v8 = NextFireTime;
    *v7 = v8;
    v9 = *(_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, const WCHAR **))(*(_QWORD *)a2 + 24LL))(
                      a2,
                      v14);
    (*(void (__fastcall **)(Microsoft::Diagnostics::Tenant *, _QWORD *))(*(_QWORD *)a2 + 24LL))(a2, v13);
    std::wstring::wstring((__int64)v15, v9);
    if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 32LL) )
    {
      v13[0] = *v7;
      v14[0] = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v15);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
        v10,
        (__int64)&unk_1803FB4C5,
        v11,
        v12,
        v14,
        (__int64)v13);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  }
  return 0LL;
}
