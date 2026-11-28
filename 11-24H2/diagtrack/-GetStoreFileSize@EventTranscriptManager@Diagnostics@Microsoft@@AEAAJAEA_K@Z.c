/*
 * XREFs of ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x180307F80
 * Callers:
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18017201C (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180196278 (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAUGeneralEtmStats@123@@Z @ 0x180305C40 (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18003A6B4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003A6B4.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180308198 (-GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::GetStoreFileSize(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned __int64 *a2)
{
  _QWORD *TranscriptFilePathExpanded; // rax
  const WCHAR *v4; // rax
  const char *v5; // r9
  unsigned int LastError; // ebx
  void *v7; // rax
  const WCHAR *v8; // rax
  BOOL FileAttributes; // ebx
  void *v10; // rax
  const WCHAR *v11; // rax
  BOOL v12; // ebx
  _BYTE v14[16]; // [rsp+20h] [rbp-29h] BYREF
  __int128 FileInformation; // [rsp+30h] [rbp-19h] BYREF
  __int128 v16; // [rsp+40h] [rbp-9h]
  int v17; // [rsp+50h] [rbp+7h]
  _BYTE v18[32]; // [rsp+58h] [rbp+Fh] BYREF
  _BYTE v19[32]; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  TranscriptFilePathExpanded = (_QWORD *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptFilePathExpanded(
                                           this,
                                           v14);
  std::wstring::wstring((__int64)v18, TranscriptFilePathExpanded);
  FileInformation = 0LL;
  v16 = 0LL;
  v17 = 0;
  v4 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
  if ( GetFileAttributesExW(v4, GetFileExInfoStandard, &FileInformation) )
  {
    *a2 = (unsigned int)(v17 + 16 * HIDWORD(v16));
    FileInformation = 0LL;
    v16 = 0LL;
    v17 = 0;
    v7 = std::operator+<wchar_t>(v19, (__int64)v18, (__int64)L"-shm");
    v8 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v7);
    FileAttributes = GetFileAttributesExW(v8, GetFileExInfoStandard, &FileInformation);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    if ( FileAttributes )
      *a2 += (unsigned int)(v17 + 16 * HIDWORD(v16));
    FileInformation = 0LL;
    v16 = 0LL;
    v17 = 0;
    v10 = std::operator+<wchar_t>(v19, (__int64)v18, (__int64)L"-wal");
    v11 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v10);
    v12 = GetFileAttributesExW(v11, GetFileExInfoStandard, &FileInformation);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    if ( v12 )
      *a2 += (unsigned int)(v17 + 16 * HIDWORD(v16));
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x119F,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  v5);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  return LastError;
}
