/*
 * XREFs of ?CopyAllowListFromMainOs@LifetimeManager@Diagnostics@Microsoft@@AEAAJV?$basic_zstring_view@_W@wil@@@Z @ 0x180244124
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180050AC0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18007AF98 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800B9FD0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::CopyAllowListFromMainOs(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  const WCHAR *v5; // rcx
  int v6; // eax
  const WCHAR *v7; // rdx
  const WCHAR *v8; // rcx
  const char *v9; // r9
  unsigned int LastError; // ebx
  __int64 v11; // rcx
  __m128i v13; // [rsp+20h] [rbp-59h] BYREF
  __m128i v14; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-39h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int64 v17; // [rsp+78h] [rbp-1h]
  WCHAR v18[16]; // [rsp+80h] [rbp+7h] BYREF
  LPCWSTR lpNewFileName[4]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  std::wstring::wstring((__int64)v15, a2);
  v2 = v15;
  if ( v15[3] > 7uLL )
    v2 = (_QWORD *)v15[0];
  v3 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v2, v15[2], 0LL, 0x5Cu);
  if ( v3 != -1 )
  {
    v4 = std::wstring::substr(v15, (__int64)v18, 0LL, v3 + 1);
    std::wstring::operator=((__int64)v15, v4);
    std::wstring::_Tidy_deallocate((__int64)v18);
  }
  v13 = *(__m128i *)&Microsoft::Diagnostics::LifetimeManager::k_mainOsDefaultStorageRelativePath;
  Microsoft::Diagnostics::operator+((const void **)lpFileName, v15, &v13);
  v5 = (const WCHAR *)lpFileName;
  if ( v17 > 7 )
    v5 = lpFileName[0];
  if ( GetFileAttributesW(v5) == -1 )
    goto LABEL_20;
  std::wstring::wstring((__int64)v18, &off_1803AA330);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v18, 1, 0LL);
  v13 = 0LL;
  v14 = *(__m128i *)&off_1803AA330;
  v6 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v14, 0, (__int128 *)v13.m128i_i8);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x113,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v6);
  v14 = *(__m128i *)&Microsoft::Diagnostics::LifetimeManager::k_allowListPatchFilename;
  Microsoft::Diagnostics::operator+((const void **)lpNewFileName, v18, &v14);
  v7 = (const WCHAR *)lpNewFileName;
  if ( lpNewFileName[3] > (LPCWSTR)7 )
    v7 = lpNewFileName[0];
  v8 = (const WCHAR *)lpFileName;
  if ( v17 > 7 )
    v8 = lpFileName[0];
  if ( CopyFileW(v8, v7, 0) )
  {
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v11,
        byte_180409082);
    std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
    std::wstring::_Tidy_deallocate((__int64)v18);
LABEL_20:
    LastError = 0;
    goto LABEL_21;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x119,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                v9);
  std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
  std::wstring::_Tidy_deallocate((__int64)v18);
LABEL_21:
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  std::wstring::_Tidy_deallocate((__int64)v15);
  return LastError;
}
