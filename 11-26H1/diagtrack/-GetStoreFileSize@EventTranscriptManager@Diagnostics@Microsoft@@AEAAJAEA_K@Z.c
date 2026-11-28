/*
 * XREFs of ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEA_K@Z @ 0x1803250CC
 * Callers:
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x1801A63FC (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801ABDF4 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAUGeneralEtmStats@123@@Z @ 0x180322EB0 (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18001B358 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1803252E4 (-GetTranscriptFilePathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::GetStoreFileSize(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned __int64 *a2)
{
  _QWORD *TranscriptFilePathExpanded; // rax
  const WCHAR *v4; // rcx
  const char *v5; // r9
  unsigned int LastError; // ebx
  char *v7; // rax
  BOOL FileAttributes; // ebx
  char *v9; // rax
  BOOL v10; // ebx
  _BYTE v12[16]; // [rsp+20h] [rbp-29h] BYREF
  __int128 FileInformation; // [rsp+30h] [rbp-19h] BYREF
  __int128 v14; // [rsp+40h] [rbp-9h]
  int v15; // [rsp+50h] [rbp+7h]
  LPCWSTR lpFileName[4]; // [rsp+58h] [rbp+Fh] BYREF
  char v17[32]; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  TranscriptFilePathExpanded = (_QWORD *)Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptFilePathExpanded(
                                           this,
                                           v12);
  std::wstring::wstring((__int64)lpFileName, TranscriptFilePathExpanded);
  FileInformation = 0LL;
  v14 = 0LL;
  v15 = 0;
  v4 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] > (LPCWSTR)7 )
    v4 = lpFileName[0];
  if ( GetFileAttributesExW(v4, GetFileExInfoStandard, &FileInformation) )
  {
    *a2 = (unsigned int)(v15 + 16 * HIDWORD(v14));
    FileInformation = 0LL;
    v14 = 0LL;
    v15 = 0;
    v7 = std::operator+<wchar_t>(v17, lpFileName, L"-shm");
    if ( *((_QWORD *)v7 + 3) > 7uLL )
      v7 = *(char **)v7;
    FileAttributes = GetFileAttributesExW((LPCWSTR)v7, GetFileExInfoStandard, &FileInformation);
    std::wstring::_Tidy_deallocate((__int64)v17);
    if ( FileAttributes )
      *a2 += (unsigned int)(v15 + 16 * HIDWORD(v14));
    FileInformation = 0LL;
    v14 = 0LL;
    v15 = 0;
    v9 = std::operator+<wchar_t>(v17, lpFileName, L"-wal");
    if ( *((_QWORD *)v9 + 3) > 7uLL )
      v9 = *(char **)v9;
    v10 = GetFileAttributesExW((LPCWSTR)v9, GetFileExInfoStandard, &FileInformation);
    std::wstring::_Tidy_deallocate((__int64)v17);
    if ( v10 )
      *a2 += (unsigned int)(v15 + 16 * HIDWORD(v14));
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x119C,
                  (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                  v5);
  }
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  return LastError;
}
