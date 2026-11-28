/*
 * XREFs of __Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1_::operator() @ 0x1801FAEB8
 * Callers:
 *     std::_Func_impl_no_alloc___Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1__void_::_Do_call @ 0x1801FD4F0 (std--_Func_impl_no_alloc___Microsoft--Diagnostics--UserManager--UserManager_--_2_--_ea_1801FD4F0.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180004BB8 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x18001A33C (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800471EC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x1801344B8 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180147F44 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _Microsoft::Diagnostics::UserManager::UserManager_::_2_::_lambda_3_::operator()_::_8_::_lambda_1_::operator()(
        __int64 a1)
{
  __int64 UserContextForSid; // rsi
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+90h] [rbp+28h] BYREF
  int v8; // [rsp+98h] [rbp+30h] BYREF
  __int64 v9; // [rsp+A0h] [rbp+38h] BYREF
  void *v10; // [rsp+A8h] [rbp+40h] BYREF

  v6 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 8);
  UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(
                        *(Microsoft::Diagnostics::UserManager **)a1,
                        &v6);
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)&v10, UserContextForSid);
  v6 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 8);
  if ( (int)Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(&v6) < 0
    && (unsigned int)dword_1804643B0 > 2
    && tlgKeywordOn((__int64)&dword_1804643B0, 2048LL) )
  {
    v7 = v5;
    v9 = UserContextForSid;
    v8 = *(_DWORD *)(a1 + 40);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v3,
      (__int64)&unk_1803F898A,
      v4,
      v5,
      (__int64)&v8,
      (__int64)&v9,
      (__int64)&v7);
  }
  ImpersonationScope::~ImpersonationScope(&v10);
}
