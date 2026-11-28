/*
 * XREFs of ?RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x18029E8B0
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18007C284 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetWatsonCrashRequestId@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x18029D9D0 (-GetWatsonCrashRequestId@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_W.c)
 *     ?RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18029E7CC (-RegisterWatsonCrashRequest@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::RegisterWatsonCrashRequest(
        __int64 a1,
        __int128 *a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // rax
  const char *v12; // r9
  __int64 result; // rax
  unsigned int v14; // [rsp+30h] [rbp-128h]
  __int128 v15; // [rsp+40h] [rbp-118h] BYREF
  __int128 v16; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v17[16]; // [rsp+60h] [rbp-F8h] BYREF
  _OWORD v18[6]; // [rsp+70h] [rbp-E8h] BYREF
  int v19; // [rsp+D0h] [rbp-88h]
  __int64 v20; // [rsp+E0h] [rbp-78h] BYREF
  char v21[16]; // [rsp+F0h] [rbp-68h] BYREF
  __int16 v22; // [rsp+100h] [rbp-58h]
  unsigned __int64 v23; // [rsp+108h] [rbp-50h]
  _QWORD v24[4]; // [rsp+110h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v17, a1);
  try
  {
    v6 = *(_QWORD *)(*(_QWORD *)a3 + 24LL);
    v18[0] = *(_OWORD *)v6;
    v18[1] = *(_OWORD *)(v6 + 16);
    v18[2] = *(_OWORD *)(v6 + 32);
    v18[3] = *(_OWORD *)(v6 + 48);
    v18[4] = *(_OWORD *)(v6 + 64);
    v18[5] = *(_OWORD *)(v6 + 80);
    v19 = *(_DWORD *)(v6 + 96);
    std::wstring::wstring((__int64)v24, (__int64)v18);
    v15 = *a2;
    v16 = *(_OWORD *)std::wstring::operator std::wstring_view(v24, &v20);
    Microsoft::Diagnostics::AgentWatsonCrashManager::GetWatsonCrashRequestId(v7, v21, (__int64 *)&v16, &v15);
    v16 = *(_OWORD *)std::wstring::operator std::wstring_view(v21, &v15);
    Microsoft::Diagnostics::AgentWatsonCrashManager::RegisterWatsonCrashRequest(a1, &v16);
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
    {
      v11 = v21;
      if ( v23 > 7 )
        v11 = *(char **)v21;
      *(_QWORD *)&v15 = v11;
      WORD4(v15) = 2 * v22;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v8,
        (__int64)&unk_1804112A2,
        v9,
        v10,
        (__int64)&v15);
    }
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
    result = 0LL;
  }
  catch ( ... )
  {
    v14 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x2C,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
            v12);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
    return v14;
  }
  return result;
}
