/*
 * XREFs of ?RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x180016570
 * Callers:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x180017960 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x180019280 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 * Callees:
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180019190 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x180019280 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180057C00 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::RetryParseWithBackupSettings(
        int a1,
        int a2,
        __int128 *a3,
        LPCWSTR *a4,
        char a5,
        __int128 *a6,
        __int16 a7)
{
  __int128 *p_lpExistingFileName; // rax
  unsigned int v12; // ebx
  const WCHAR *v14; // rcx
  const char *v15; // r9
  unsigned int LastError; // ebx
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // ebx
  __int128 *v20; // rax
  int v21; // [rsp+20h] [rbp-F8h]
  __int128 v24; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v25; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v26; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE v27[16]; // [rsp+80h] [rbp-98h] BYREF
  _BYTE v28[16]; // [rsp+90h] [rbp-88h] BYREF
  __int128 lpExistingFileName; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-68h]
  unsigned __int64 v31; // [rsp+B8h] [rbp-60h]
  _BYTE v32[32]; // [rsp+C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  lpExistingFileName = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&lpExistingFileName, *a4, a4[1]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&lpExistingFileName);
  std::wstring::append(&lpExistingFileName, Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension);
  if ( *((_QWORD *)a3 + 1) )
  {
    p_lpExistingFileName = &lpExistingFileName;
    if ( v31 > 7 )
      p_lpExistingFileName = (__int128 *)lpExistingFileName;
    v26 = *a6;
    *(_QWORD *)&v25 = p_lpExistingFileName;
    *((_QWORD *)&v25 + 1) = v30;
    v24 = *a3;
    v12 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
            a1,
            a2,
            (unsigned int)&v24,
            (unsigned int)&v25,
            a5,
            (__int64)&v26,
            a7);
    std::wstring::_Tidy_deallocate(&lpExistingFileName);
    return v12;
  }
  else
  {
    v14 = (const WCHAR *)&lpExistingFileName;
    if ( v31 > 7 )
      v14 = (const WCHAR *)lpExistingFileName;
    if ( MoveFileExW(v14, *a4, 1u) )
    {
      std::string::string(v32);
      v24 = *(_OWORD *)a4;
      v18 = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(&v24, v17, 0xFFFFFFFFLL, v32);
      v19 = v18;
      if ( v18 >= 0 )
      {
        v20 = (__int128 *)std::wstring::operator std::wstring_view(&qword_1804878A8, v27);
        v24 = *a6;
        v26 = *v20;
        v25 = *(_OWORD *)std::string::operator std::string_view(v32, v28);
        v19 = Microsoft::Diagnostics::SettingsManager::ParseSettings(
                a1,
                a2,
                (unsigned int)&v25,
                (unsigned int)&v26,
                a5,
                (__int64)&v24,
                a7);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8EA,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v18,
          v21);
      }
      std::string::_Tidy_deallocate(v32);
      std::wstring::_Tidy_deallocate(&lpExistingFileName);
      return v19;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x8E7,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                    v15);
      std::wstring::_Tidy_deallocate(&lpExistingFileName);
      return LastError;
    }
  }
}
