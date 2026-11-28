/*
 * XREFs of ?RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x18025DA70
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?GetWatsonCrashRequestId@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x18025CBA4 (-GetWatsonCrashRequestId@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_W.c)
 *     ?RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18025D9AC (-RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::RegisterWatsonCrashRequest(
        std::_Mutex_base *a1,
        __int128 *a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  const char *v11; // r9
  __int64 result; // rax
  unsigned int v13; // [rsp+30h] [rbp-128h]
  __int128 v14; // [rsp+40h] [rbp-118h] BYREF
  __int128 v15; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-F8h] BYREF
  _OWORD v17[6]; // [rsp+70h] [rbp-E8h] BYREF
  int v18; // [rsp+D0h] [rbp-88h]
  wint_t v19[16]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v20[32]; // [rsp+110h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v16, a1);
  try
  {
    v6 = *(_QWORD *)(*(_QWORD *)a3 + 24LL);
    v17[0] = *(_OWORD *)v6;
    v17[1] = *(_OWORD *)(v6 + 16);
    v17[2] = *(_OWORD *)(v6 + 32);
    v17[3] = *(_OWORD *)(v6 + 48);
    v17[4] = *(_OWORD *)(v6 + 64);
    v17[5] = *(_OWORD *)(v6 + 80);
    v18 = *(_DWORD *)(v6 + 96);
    std::wstring::wstring((__int64)v20, (__int64)v17);
    v14 = *a2;
    v15 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v20);
    Microsoft::Diagnostics::AgentWatsonCrashManager::GetWatsonCrashRequestId(v7, v19, (__int64 *)&v15, &v14);
    v15 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v19);
    Microsoft::Diagnostics::AgentWatsonCrashManager::RegisterWatsonCrashRequest((__int64)a1, &v15);
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 0x8000LL) )
    {
      *(_QWORD *)&v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
      WORD4(v14) = 2 * v19[8];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v8,
        (__int64)&unk_1804017C3,
        v9,
        v10,
        (__int64 *)&v14);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
    result = 0LL;
  }
  catch ( ... )
  {
    v13 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x2D,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
            v11);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
    return v13;
  }
  return result;
}
