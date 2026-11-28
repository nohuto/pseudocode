/*
 * XREFs of ?CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180257E7C
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x1801EE08C (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180057C00 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180258150 (-CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV-.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x180259C2C (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SettingsManager::CopyDefinedInboxSettingsToMutableDirectory(
        Microsoft::Diagnostics::SettingsManager *this)
{
  __int64 v1; // rcx
  __int128 *v2; // rbx
  unsigned __int64 v3; // rbx
  _QWORD *v4; // rax
  const WCHAR *v5; // rcx
  _QWORD *v6; // rax
  const WCHAR *v7; // rcx
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rcx
  const char *v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *v12; // rcx
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rcx
  BOOL v15; // eax
  __int64 v16; // rcx
  __int128 v17; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v18[6]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h] BYREF
  LPCWSTR lpNewFileName[3]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v22; // [rsp+98h] [rbp-68h]
  LPCWSTR lpFileName[3]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v24; // [rsp+B8h] [rbp-48h]
  WCHAR v25[16]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Src[16]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  v18[0] = L"utc.app";
  v18[1] = std::_WChar_traits<wchar_t>::length((__int64)L"utc.app");
  v18[2] = L"telemetry.ASM-WindowsDefault";
  v18[3] = std::_WChar_traits<wchar_t>::length((__int64)L"telemetry.ASM-WindowsDefault");
  v18[4] = L"utc.tracing";
  v18[5] = std::_WChar_traits<wchar_t>::length((__int64)L"utc.tracing");
  v2 = (__int128 *)v18;
  do
  {
    v17 = *v2;
    Microsoft::Diagnostics::SettingsManager::CopyInboxSettingsForNamespaceToMutableDirectory(v1, &v17);
    ++v2;
  }
  while ( v2 != &v19 );
  v3 = std::_WChar_traits<wchar_t>::length((__int64)L"utc.allow");
  std::wstring::wstring((__int64)Src, &off_1803AA5C0);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(Src, 1, 0LL);
  v4 = std::wstring::append(Src, L"\\");
  std::wstring::wstring((__int64)lpFileName, v4);
  std::wstring::append(lpFileName, L"utc.allow", v3);
  std::wstring::append(lpFileName, L".json");
  v5 = (const WCHAR *)lpFileName;
  if ( v24 > 7 )
    v5 = lpFileName[0];
  if ( GetFileAttributesW(v5) != -1 )
  {
    std::wstring::wstring((__int64)v25, &off_180390C28);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v25, 1, 0LL);
    v6 = std::wstring::append(v25, L"\\");
    std::wstring::wstring((__int64)lpNewFileName, v6);
    std::wstring::append(lpNewFileName, L"utc.allow", v3);
    std::wstring::append(lpNewFileName, L".json");
    v7 = (const WCHAR *)lpNewFileName;
    if ( v22 > 7 )
      v7 = lpNewFileName[0];
    if ( GetFileAttributesW(v7) == -1 )
    {
      v8 = (const WCHAR *)lpNewFileName;
      if ( v22 > 7 )
        v8 = lpNewFileName[0];
      v9 = (const WCHAR *)lpFileName;
      if ( v24 > 7 )
        v9 = lpFileName[0];
      if ( !CopyFileW(v9, v8, 1) )
      {
        v11 = 258LL;
        v12 = retaddr;
LABEL_23:
        wil::details::in1diag3::_Log_GetLastError(
          v12,
          (void *)v11,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          v10);
LABEL_27:
        std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
        std::wstring::_Tidy_deallocate((__int64)v25);
        goto LABEL_28;
      }
    }
    else
    {
      *(_QWORD *)&v17 = 0LL;
      v19 = *(_OWORD *)std::wstring::operator std::wstring_view(lpNewFileName, &v20);
      if ( (int)Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(&v19, &v17) < 0 || (__int64)v17 >= 100 )
        goto LABEL_27;
      v13 = (const WCHAR *)lpNewFileName;
      if ( v22 > 7 )
        v13 = lpNewFileName[0];
      v14 = (const WCHAR *)lpFileName;
      if ( v24 > 7 )
        v14 = lpFileName[0];
      v15 = CopyFileW(v14, v13, 0);
      v12 = retaddr;
      if ( !v15 )
      {
        v11 = 267LL;
        goto LABEL_23;
      }
    }
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v16,
        byte_18040BB9C);
    goto LABEL_27;
  }
LABEL_28:
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
