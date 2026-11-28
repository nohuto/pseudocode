/*
 * XREFs of _Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_3_::_lambda_1_::operator() @ 0x18025A94C
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_3_::_lambda_1___ @ 0x18025A83C (wil--details--lambda_call__Microsoft--Diagnostics--AgentWatsonCrashManager--ProcessWatsonCrash_-.c)
 *     ?ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x18025B410 (-ProcessWatsonCrash@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA280 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?UnregisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18025C4BC (-UnregisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV-$basic_strin.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_3_::_lambda_1_::operator()(
        __int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  const WCHAR *v8; // [rsp+60h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x8000LL) )
  {
    v8 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(**(_QWORD **)a1 + 8LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (__int64)&dword_1804643B0,
      byte_1803FF547,
      v2,
      v3,
      &v8);
  }
  v4 = std::wstring::operator std::wstring_view(*(_QWORD *)(a1 + 16));
  v5 = *(_QWORD *)(a1 + 8);
  v7 = *(_OWORD *)v4;
  return Microsoft::Diagnostics::AgentWatsonCrashManager::UnregisterWatsonCrashRequest(v5, &v7);
}
