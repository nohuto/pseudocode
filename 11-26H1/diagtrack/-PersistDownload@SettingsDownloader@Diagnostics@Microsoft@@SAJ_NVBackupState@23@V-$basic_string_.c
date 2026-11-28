/*
 * XREFs of ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2AEAVAutoDeleteFile@@@Z @ 0x180187F30
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180057C00 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180075160 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x1800779AC (-Close@AutoDeleteFile@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::PersistDownload(
        char a1,
        __int16 a2,
        __m128i *a3,
        __m128i *a4,
        HANDLE *a5)
{
  __m128i v9; // xmm2
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // xmm1_8
  const char *v13; // r9
  unsigned int LastError; // ebx
  __int64 v15; // rdx
  const WCHAR *v17; // rbx
  const WCHAR *v18; // rcx
  BOOL v19; // ebx
  const char *v20; // r9
  const WCHAR *v21; // rdx
  const WCHAR *v22; // rcx
  LARGE_INTEGER FileSize; // [rsp+20h] [rbp-61h] BYREF
  LPCWSTR lpNewFileName[2]; // [rsp+30h] [rbp-51h] BYREF
  __int128 v25; // [rsp+40h] [rbp-41h]
  LPCWSTR Src[2]; // [rsp+50h] [rbp-31h] BYREF
  __int128 v27; // [rsp+60h] [rbp-21h]
  LPCWSTR lpExistingFileName[2]; // [rsp+70h] [rbp-11h] BYREF
  __int128 v29; // [rsp+80h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v9 = *a3;
  v10 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  v11 = v10;
  v12 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  if ( v10 >= v12 )
    v11 = v12;
  if ( !(unsigned int)_o__wcsnicmp(a4->m128i_i64[0], v9.m128i_i64[0], v11) && (_DWORD)v12 == (_DWORD)v10 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1C,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
             (const char *)0x57);
  FileSize.QuadPart = 0LL;
  if ( !GetFileSizeEx(a5[1], &FileSize) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x21,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
             v13);
  if ( FileSize.HighPart )
  {
    LastError = -2147024673;
    v15 = 35LL;
    goto LABEL_11;
  }
  if ( !FileSize.LowPart )
  {
    LastError = -2147023286;
    v15 = 34LL;
    goto LABEL_11;
  }
  if ( a1 )
  {
    *(__m128i *)lpNewFileName = *a3;
    LastError = Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml(
                  lpNewFileName,
                  a5[1],
                  FileSize.LowPart);
    if ( (LastError & 0x80000000) != 0 )
    {
      v15 = 40LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        (const char *)LastError);
      return LastError;
    }
  }
  else
  {
    *(_BYTE *)a5 = 1;
    AutoDeleteFile::Close((AutoDeleteFile *)a5);
    *(_OWORD *)lpNewFileName = 0LL;
    v25 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(
      lpNewFileName,
      (const void *)a3->m128i_i64[0],
      _mm_srli_si128(*a3, 8).m128i_u64[0]);
    *(_OWORD *)Src = 0LL;
    v27 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(Src, (const void *)a3->m128i_i64[0], _mm_srli_si128(*a3, 8).m128i_u64[0]);
    if ( a2 == 1 )
    {
      std::wstring::append(
        Src,
        Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension,
        _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension, 8).m128i_u64[0]);
      v21 = (const WCHAR *)Src;
      if ( *((_QWORD *)&v27 + 1) > 7uLL )
        v21 = Src[0];
      v22 = (const WCHAR *)lpNewFileName;
      if ( *((_QWORD *)&v25 + 1) > 7uLL )
        v22 = lpNewFileName[0];
      MoveFileExW(v22, v21, 1u);
    }
    v17 = (const WCHAR *)lpNewFileName;
    if ( *((_QWORD *)&v25 + 1) > 7uLL )
      v17 = lpNewFileName[0];
    *(_OWORD *)lpExistingFileName = 0LL;
    v29 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(
      lpExistingFileName,
      (const void *)a4->m128i_i64[0],
      _mm_srli_si128(*a4, 8).m128i_u64[0]);
    v18 = (const WCHAR *)lpExistingFileName;
    if ( *((_QWORD *)&v29 + 1) > 7uLL )
      v18 = lpExistingFileName[0];
    v19 = MoveFileExW(v18, v17, 1u);
    std::wstring::_Tidy_deallocate((__int64)lpExistingFileName);
    if ( !v19 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x3B,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                    v20);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
      return LastError;
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
  }
  return 0LL;
}
