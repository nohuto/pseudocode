/*
 * XREFs of ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2AEAVAutoDeleteFile@@@Z @ 0x18011CA38
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138F54 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18007A8C0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x18011CD90 (-Close@AutoDeleteFile@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180256AB4 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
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
  const char *v14; // r9
  unsigned int LastError; // ebx
  __int64 v16; // rdx
  const WCHAR *v17; // rax
  LPCWSTR v18; // rdx
  const WCHAR *v19; // rbx
  const WCHAR *v20; // rax
  BOOL v21; // ebx
  __int64 v22; // rcx
  const char *v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rcx
  LARGE_INTEGER FileSize; // [rsp+20h] [rbp-61h] BYREF
  __m128i v27; // [rsp+30h] [rbp-51h] BYREF
  __m128i si128; // [rsp+40h] [rbp-41h]
  __int128 v29; // [rsp+50h] [rbp-31h] BYREF
  __int128 v30; // [rsp+60h] [rbp-21h]
  __int128 v31; // [rsp+70h] [rbp-11h] BYREF
  __int128 v32; // [rsp+80h] [rbp-1h]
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
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
             v14);
  if ( FileSize.HighPart )
  {
    LastError = -2147024673;
    v16 = 35LL;
    goto LABEL_11;
  }
  if ( !FileSize.LowPart )
  {
    LastError = -2147023286;
    v16 = (unsigned int)(FileSize.HighPart + 34);
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
      (const char *)LastError);
    return LastError;
  }
  if ( a1 )
  {
    v27 = *a3;
    LastError = Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml(&v27, a5[1]);
    if ( (LastError & 0x80000000) != 0 )
    {
      v16 = 40LL;
      goto LABEL_11;
    }
  }
  else
  {
    *(_BYTE *)a5 = 1;
    AutoDeleteFile::Close((AutoDeleteFile *)a5);
    v29 = 0LL;
    v30 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(
      (char **)&v29,
      (const void *)a3->m128i_i64[0],
      _mm_srli_si128(*a3, 8).m128i_u64[0]);
    v27 = 0LL;
    si128 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(
      (char **)&v27,
      (const void *)a3->m128i_i64[0],
      _mm_srli_si128(*a3, 8).m128i_u64[0]);
    if ( a2 == 1 )
    {
      std::wstring::append(&v27, (__int64)Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension, 3uLL);
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v27);
      v17 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v29);
      MoveFileExW(v17, v18, 1u);
    }
    v19 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v29);
    v31 = 0LL;
    v32 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(
      (char **)&v31,
      (const void *)a4->m128i_i64[0],
      _mm_srli_si128(*a4, 8).m128i_u64[0]);
    v20 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v31);
    v21 = MoveFileExW(v20, v19, 1u);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v31) )
      std::wstring::_Deallocate_for_capacity(v22, v31, *((_QWORD *)&v32 + 1));
    if ( !v21 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x3B,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
                    v23);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v27) )
        std::wstring::_Deallocate_for_capacity(v24, v27.m128i_i64[0], si128.m128i_i64[1]);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v27.m128i_i16[0] = 0;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v29) )
        std::wstring::_Deallocate_for_capacity(v25, v29, *((_QWORD *)&v30 + 1));
      return LastError;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v27);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v29);
  }
  return 0LL;
}
