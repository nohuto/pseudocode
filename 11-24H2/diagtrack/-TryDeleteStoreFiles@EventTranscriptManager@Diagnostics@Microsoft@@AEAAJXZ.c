/*
 * XREFs of ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030C638
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18017201C (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017ED48 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript_::_3_::_lambda_1___ @ 0x18018BBD0 (wil--details--lambda_call__Microsoft--Diagnostics--EventTranscriptManager--EnableEventTranscript.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180195F44 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180300524 (--0EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::catch$18 @ 0x18037B181 (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--catch$18.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18003A6B4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003A6B4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18008CA78 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180138D60 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180303488 (-DeleteFileIfExists@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180308108 (-GetTranscriptDirectoryPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic.c)
 *     ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180308198 (-GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic_stri.c)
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
  void *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  void *v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  const char *v15; // r9
  __int64 result; // rax
  int v17[4]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v18[16]; // [rsp+30h] [rbp-88h] BYREF
  __int128 v19[2]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v20[32]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v21[32]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    TranscriptFilePathExpanded = (_QWORD *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptFilePathExpanded(
                                             (__int64)this,
                                             (__int64)v19);
    std::wstring::wstring((__int64)v20, TranscriptFilePathExpanded);
    *(_OWORD *)v17 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v20);
    v4 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v3, v17);
    v5 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBFD,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
    v6 = (v5 >> 31) & 0x80004005;
    TranscriptDirectoryPathExpanded = (_QWORD *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptDirectoryPathExpanded(
                                                  (__int64)this,
                                                  (__int64)v18);
    std::wstring::wstring((__int64)v21, TranscriptDirectoryPathExpanded);
    v8 = std::operator+<wchar_t>(v19, (__int64)v21, (__int64)L"\\EventTranscript.db-wal");
    std::wstring::operator=((__int64)v20, (__int64)v8);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    *(_OWORD *)v17 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v20);
    v10 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v9, v17);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC0B,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v10);
      v6 = -2147467259;
    }
    v11 = std::operator+<wchar_t>(v19, (__int64)v21, (__int64)L"\\EventTranscript.db-shm");
    std::wstring::operator=((__int64)v20, (__int64)v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    *(_OWORD *)v17 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v20);
    v13 = Microsoft::Diagnostics::EventTranscriptManager::DeleteFileIfExists(v12, v17);
    v14 = retaddr;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC12,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v13);
      v6 = -2147467259;
    }
    *(_OWORD *)v17 = *(_OWORD *)&off_1803A33D0;
    v19[0] = *(_OWORD *)&off_1803A3440;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)v14, v19, (const void **)v17);
    *(_QWORD *)v17 = (char *)this + 1416;
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1416));
    std::wstring::assign(
      (char *)this + 1480,
      (__int64)Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue,
      1uLL);
    std::wstring::_Eos((__int64)this + 1448);
    _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1416));
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC21,
                           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v15);
  }
  return result;
}
