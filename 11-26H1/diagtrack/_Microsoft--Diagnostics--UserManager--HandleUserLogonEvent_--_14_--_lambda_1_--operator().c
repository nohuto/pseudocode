/*
 * XREFs of _Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1_::operator() @ 0x18024FD10
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1__void_::_Do_call @ 0x180251BF0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UserManager--HandleUserLogonEvent_ea_180251BF0.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180004B24 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18011C510 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x18011CD80 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180186B88 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_14_::_lambda_1_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int128 v5; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+50h] [rbp-18h] BYREF
  int v7; // [rsp+70h] [rbp+8h] BYREF
  int v8; // [rsp+78h] [rbp+10h] BYREF
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF
  void *v10; // [rsp+88h] [rbp+20h] BYREF

  ImpersonationScope::ImpersonationScope((ImpersonationScope *)&v10, *(_QWORD *)(a1 + 40));
  v5 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)a1, v6);
  if ( (int)Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(&v5) < 0
    && (unsigned int)dword_1804793B8 > 2
    && tlgKeywordOn((__int64)&dword_1804793B8, 2048LL) )
  {
    v7 = v4;
    v9 = *(_QWORD *)(a1 + 40);
    v8 = *(_DWORD *)(a1 + 32);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v2,
      (__int64)&unk_1804096BD,
      v3,
      v4,
      (__int64)&v8,
      (__int64)&v9,
      (__int64)&v7);
  }
  ImpersonationScope::~ImpersonationScope(&v10);
}
