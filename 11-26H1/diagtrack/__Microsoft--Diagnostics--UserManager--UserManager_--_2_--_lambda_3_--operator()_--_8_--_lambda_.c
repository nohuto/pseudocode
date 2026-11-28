/*
 * XREFs of __Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1_::operator() @ 0x180186A80
 * Callers:
 *     std::_Func_impl_no_alloc___Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1__void_::_Do_call @ 0x180251BE0 (std--_Func_impl_no_alloc___Microsoft--Diagnostics--UserManager--UserManager_--_2_--_ea_180251BE0.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180004B24 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x18011CD80 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011CE48 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180186B88 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall _Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1_::operator()(
        __int64 a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rsi
  __int64 UserContextForSid; // r14
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  const char *v9; // r9
  __int128 v11; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v13; // [rsp+80h] [rbp+30h] BYREF
  int v14; // [rsp+88h] [rbp+38h] BYREF
  __int64 v15; // [rsp+90h] [rbp+40h] BYREF
  void *v16; // [rsp+98h] [rbp+48h] BYREF

  v2 = (_QWORD *)(a1 + 8);
  v3 = (_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 32) > 7uLL )
    v3 = (_QWORD *)*v2;
  v4 = (_QWORD *)(a1 + 24);
  *(_QWORD *)&v11 = v3;
  *((_QWORD *)&v11 + 1) = *(_QWORD *)(a1 + 24);
  UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(
                        *(Microsoft::Diagnostics::UserManager **)a1,
                        &v11);
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)&v16, UserContextForSid);
  if ( v2[3] > 7uLL )
    v2 = (_QWORD *)*v2;
  *(_QWORD *)&v11 = v2;
  *((_QWORD *)&v11 + 1) = *v4;
  if ( (int)Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(&v11) < 0
    && (unsigned int)dword_1804793B8 > 2
    && tlgKeywordOn((__int64)&dword_1804793B8, 2048LL) )
  {
    v13 = v8;
    v15 = UserContextForSid;
    v14 = *(_DWORD *)(a1 + 40);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v6,
      (__int64)&unk_1804097C3,
      v7,
      v8,
      (__int64)&v14,
      (__int64)&v15,
      (__int64)&v13);
  }
  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v9);
  return wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
}
