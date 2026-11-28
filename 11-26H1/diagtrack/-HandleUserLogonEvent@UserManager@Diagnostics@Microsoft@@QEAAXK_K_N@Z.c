/*
 * XREFs of ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18013D1C8
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18013B4E0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180005290 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x18013C100 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 *     ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x18013C248 (-DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_ptr@UDeferredFunctonTpCont.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__void_::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__void___Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__0_ @ 0x18013CFC8 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UserManager--HandleUserLogonEvent_ea_18013CFC8.c)
 *     ??$?4U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18013D004 (--$-4U-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@$0A@@-$un.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18013D530 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18013E4EC (-SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18013E5C4 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013E7F0 (-CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x18013EBBC (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801C2CF4 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1801DF758 (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UserManager::HandleUserLogonEvent(
        Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **this,
        unsigned int a2,
        void *a3,
        char a4)
{
  __int64 UserSidForSession; // rax
  void *v9; // rcx
  _OWORD *v10; // rdx
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **v11; // rax
  __int64 v12; // rcx
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *v13; // rsi
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *v19; // rsi
  _QWORD *v20; // rax
  _BYTE v21[16]; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v23[4]; // [rsp+60h] [rbp-A0h] BYREF
  _Mtx_t v24[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v25[7]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+B8h] [rbp-48h]
  _QWORD v27[4]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v28[2]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v29; // [rsp+100h] [rbp+0h]
  void *v30; // [rsp+108h] [rbp+8h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v24, (__int64)(this + 1));
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 2048LL) )
  {
    v21[0] = a4;
    v22[0] = a3;
    v23[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v16,
      (__int64)&unk_18040966D,
      v17,
      v18,
      (__int64)v23,
      (__int64)v22,
      (__int64)v21);
  }
  if ( a4 )
  {
    Microsoft::Diagnostics::UserManager::AddUser((Microsoft::Diagnostics::UserManager *)this, a2, (unsigned __int64)a3);
    Microsoft::Diagnostics::UserManager::SetInteractiveSessionId((Microsoft::Diagnostics::UserManager *)this, a2);
    UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(this, v27, a2);
    v9 = (void *)UserSidForSession;
    if ( *(_QWORD *)(UserSidForSession + 24) > 7uLL )
      v9 = *(void **)UserSidForSession;
    v22[0] = v9;
    v22[1] = *(PVOID *)(UserSidForSession + 16);
    Microsoft::Diagnostics::UserManager::CreateUserRegistryKeyOnLogOn(v9, v22);
    std::wstring::_Tidy_deallocate((__int64)v27);
    if ( (((_WORD)qword_180488482 - 2) & 0xFFFD) != 0
      && !(unsigned int)TelIsRestrictivePolicySet(L"ConfigureTelemetryOptInChangeNotification") )
    {
      Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(v27, a3);
      memset(v28, 0, sizeof(v28));
      v10 = v27;
      if ( v27[3] > 7uLL )
        v10 = (_OWORD *)v27[0];
      std::wstring::_Construct<2,wchar_t const *>(v28, v10, v27[2]);
      v29 = a2;
      v30 = a3;
      v26 = 0LL;
      v26 = std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__void_::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__void___Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__0_(
              v25,
              (__int64)v28);
      v11 = (Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **)Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(
                                                                              v22,
                                                                              (__int64)v25,
                                                                              0x2BF20u,
                                                                              0x32u);
      std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator=<std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>,0>(
        this + 47,
        v11);
      if ( v22[0] )
        std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()(
          v12,
          (Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *)v22[0]);
      std::wstring::_Tidy_deallocate((__int64)v28);
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
  }
  else
  {
    Microsoft::Diagnostics::UserManager::RemoveUser(
      (Microsoft::Diagnostics::UserManager *)this,
      a2,
      (unsigned __int64)a3);
    if ( a2 )
      Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(
        (Microsoft::Diagnostics::UserManager *)this,
        0xFFFFFFFF);
  }
  v13 = this[38];
  v14 = this[39];
  while ( v13 != v14 )
  {
    v21[0] = a4;
    v15 = *((_QWORD *)v13 + 7);
    if ( !v15 )
    {
      std::_Xbad_function_call();
LABEL_25:
      v19 = this[53];
      if ( v19 )
      {
        v20 = (_QWORD *)Microsoft::Diagnostics::UserManager::GetUserSidForSession(this, v27, a2);
        *(_OWORD *)v24 = *(_OWORD *)std::wstring::operator std::wstring_view(v20, v22);
        Microsoft::Diagnostics::PrivacyEvents::OnUserLogon(v19, v24);
        std::wstring::_Tidy_deallocate((__int64)v27);
      }
      return;
    }
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15 + 16LL))(v15, v21);
    v13 = (Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *)((char *)v13 + 64);
  }
  if ( LOBYTE(v24[1]) )
    _Mtx_unlock(v24[0]);
  if ( a4 )
    goto LABEL_25;
}
