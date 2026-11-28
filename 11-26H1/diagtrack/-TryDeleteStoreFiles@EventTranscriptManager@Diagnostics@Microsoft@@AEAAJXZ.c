/*
 * XREFs of ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18032955C
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801ABDF4 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E2628 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript_::_3_::_lambda_1___ @ 0x1801EC93C (wil--details--lambda_call__Microsoft--Diagnostics--EventTranscriptManager--EnableEventTranscript.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F18E4 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801FA7DC (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch$30 @ 0x1803781DD (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--catch$30.c)
 * Callees:
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180016D38 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18001B358 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800CC0E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180320D2C (-DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180325258 (-GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic.c)
 *     ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1803252E4 (-GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  _QWORD *TranscriptFilePathExpanded; // rax
  __int64 v3; // rcx
  int v4; // eax
  int v5; // edi
  unsigned int v6; // edi
  _QWORD *TranscriptDirectoryPathExpanded; // rax
  char *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  char *v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  _QWORD *v15; // rax
  const char *v16; // r9
  __int64 result; // rax
  int v18[4]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v19[2]; // [rsp+30h] [rbp-88h] BYREF
  char v20[32]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v21[4]; // [rsp+60h] [rbp-58h] BYREF
  _QWORD Src[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    TranscriptFilePathExpanded = Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptFilePathExpanded(
                                   this,
                                   v20);
    std::wstring::wstring((__int64)v21, TranscriptFilePathExpanded);
    *(_OWORD *)v18 = *(_OWORD *)std::wstring::operator std::wstring_view(v21, v19);
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v3, v18);
    v5 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBFA,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
    v6 = (v5 >> 31) & 0x80004005;
    TranscriptDirectoryPathExpanded = Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptDirectoryPathExpanded(
                                        (__int64)this,
                                        v19);
    std::wstring::wstring((__int64)Src, TranscriptDirectoryPathExpanded);
    v8 = std::operator+<wchar_t>(v20, Src, L"\\EventTranscript.db-wal");
    std::wstring::operator=((__int64)v21, (__int64)v8);
    std::wstring::_Tidy_deallocate((__int64)v20);
    *(_OWORD *)v18 = *(_OWORD *)std::wstring::operator std::wstring_view(v21, v20);
    v10 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v9, v18);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC08,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v10);
      v6 = -2147467259;
    }
    v11 = std::operator+<wchar_t>(v20, Src, L"\\EventTranscript.db-shm");
    std::wstring::operator=((__int64)v21, (__int64)v11);
    std::wstring::_Tidy_deallocate((__int64)v20);
    *(_OWORD *)v18 = *(_OWORD *)std::wstring::operator std::wstring_view(v21, v20);
    v13 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v12, v18);
    v14 = retaddr;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC0F,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v13);
      v6 = -2147467259;
    }
    *(_OWORD *)v18 = *(_OWORD *)&off_1803B1720;
    *(_OWORD *)v20 = *(_OWORD *)&off_1803B1770;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)v14, v20, (__m128i *)v18);
    *(_QWORD *)v18 = (char *)this + 1752;
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
    std::wstring::assign(
      (char *)this + 1864,
      Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue,
      _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue, 8).m128i_u64[0]);
    v15 = (_QWORD *)((char *)this + 1832);
    *((_QWORD *)this + 231) = 0LL;
    if ( *((_QWORD *)this + 232) > 7uLL )
      v15 = (_QWORD *)*v15;
    *(_WORD *)v15 = 0;
    _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1752));
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v21);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC1E,
                           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v16);
  }
  return result;
}
