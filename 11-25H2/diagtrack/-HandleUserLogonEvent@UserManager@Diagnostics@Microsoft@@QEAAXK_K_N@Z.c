/*
 * XREFs of ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800E96C4
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18001EE10 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004D20 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800E9D80 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1800E9EE4 (-SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x1800E9FB0 (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x1800EA188 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 *     ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x1800EA390 (-DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_ptr@UDeferredFunctonTpCont.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180173D80 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017AA04 (-CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1801803C0 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18018168C (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$?4U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F8EAC (--$-4U-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@-$un.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UserManager::HandleUserLogonEvent(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        unsigned __int64 a3,
        char a4)
{
  struct _Mtx_internal_imp_t *v8; // r12
  __int64 UserSidForSession; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _OWORD *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rsi
  __int64 v24; // rax
  _BYTE v25[16]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v27[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 (__fastcall **v29)(); // [rsp+80h] [rbp-80h] BYREF
  __int128 v30; // [rsp+88h] [rbp-78h]
  __m128i v31; // [rsp+98h] [rbp-68h]
  unsigned int v32; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v33; // [rsp+B0h] [rbp-50h]
  __int64 (__fastcall ***v34)(); // [rsp+B8h] [rbp-48h]
  _QWORD v35[3]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-28h]
  __int128 v37; // [rsp+E0h] [rbp-20h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-10h]
  unsigned int v39; // [rsp+100h] [rbp+0h]
  unsigned __int64 v40; // [rsp+108h] [rbp+8h]

  v8 = (Microsoft::Diagnostics::UserManager *)((char *)this + 8);
  *(_QWORD *)&v28 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  BYTE8(v28) = 1;
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 2048LL) )
  {
    v25[0] = a4;
    v26[0] = a3;
    v27[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v20,
      (__int64)&unk_1803F8834,
      v21,
      v22,
      (__int64)v27,
      (__int64)v26,
      (__int64)v25);
  }
  if ( a4 )
  {
    Microsoft::Diagnostics::UserManager::AddUser(this, a2, a3);
    Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, a2);
    UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(this, v35, a2);
    v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(UserSidForSession);
    v12 = *(_QWORD *)(v11 + 16);
    v26[0] = v10;
    v26[1] = v12;
    Microsoft::Diagnostics::UserManager::CreateUserRegistryKeyOnLogOn(v12, v26);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v35) )
      std::wstring::_Deallocate_for_capacity(v13, v35[0], v36);
    if ( (((_WORD)qword_180473112 - 2) & 0xFFFD) != 0
      && !(unsigned int)TelIsRestrictivePolicySet(L"ConfigureTelemetryOptInChangeNotification") )
    {
      Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(v35, a3);
      v37 = 0LL;
      si128 = 0LL;
      v14 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v35);
      std::wstring::_Construct<2,wchar_t const *>(&v37, v14, v35[2]);
      v39 = a2;
      v40 = a3;
      v29 = off_180383348;
      v30 = v37;
      v31 = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v37) = 0;
      v32 = a2;
      v33 = a3;
      v34 = &v29;
      v15 = Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(v26, &v29, 180000LL, 50LL);
      std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator=<std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>,0>(
        (char *)this + 232,
        v15);
      if ( v26[0] )
        std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()();
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v35) )
        std::wstring::_Deallocate_for_capacity(v16, v35[0], v36);
    }
  }
  else
  {
    Microsoft::Diagnostics::UserManager::RemoveUser(this, a2, a3);
    if ( a2 )
      Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, 0xFFFFFFFF);
  }
  v17 = *((_QWORD *)this + 20);
  v18 = *((_QWORD *)this + 21);
  while ( v17 != v18 )
  {
    v25[0] = a4;
    v19 = *(_QWORD *)(v17 + 56);
    if ( !v19 )
    {
      std::_Xbad_function_call();
      goto LABEL_22;
    }
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 16LL))(v19, v25);
    v17 += 64LL;
  }
  _Mtx_unlock(v8);
  if ( !a4 )
    return;
LABEL_22:
  v23 = *((_QWORD *)this + 35);
  if ( v23 )
  {
    v24 = Microsoft::Diagnostics::UserManager::GetUserSidForSession(this, v35, a2);
    v28 = *(_OWORD *)std::wstring::operator std::wstring_view(v24);
    Microsoft::Diagnostics::PrivacyEvents::OnUserLogon(v23, &v28);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
  }
}
