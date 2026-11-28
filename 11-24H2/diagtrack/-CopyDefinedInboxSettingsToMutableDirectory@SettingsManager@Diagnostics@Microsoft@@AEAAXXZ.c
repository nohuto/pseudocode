/*
 * XREFs of ?CopyDefinedInboxSettingsToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802085C8
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x180205BD0 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18007A8C0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9210 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180190D94 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180208878 (-CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV-.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x18020D058 (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SettingsManager::CopyDefinedInboxSettingsToMutableDirectory(
        Microsoft::Diagnostics::SettingsManager *this)
{
  _BYTE *v1; // rbx
  __int64 v2; // r8
  const void **v3; // rax
  __int64 v4; // r8
  const WCHAR *v5; // rax
  __int64 v6; // r8
  const void **v7; // rax
  __int64 v8; // r8
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  LPCWSTR v11; // rdx
  BOOL v12; // eax
  const char *v13; // r9
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  const WCHAR *v16; // rax
  LPCWSTR v17; // rdx
  BOOL v18; // eax
  __int64 v19; // rcx
  __int128 v20; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v21; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v22[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v23[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v24[6]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v25[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v26[32]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+18h]

  v24[0] = L"utc.app";
  v24[1] = 7LL;
  v24[2] = L"telemetry.ASM-WindowsDefault";
  v24[3] = 28LL;
  v24[4] = L"utc.tracing";
  v24[5] = 11LL;
  v1 = v24;
  do
  {
    v20 = *(_OWORD *)v1;
    Microsoft::Diagnostics::SettingsManager::CopyInboxSettingsForNamespaceToMutableDirectory(this, &v20);
    v1 += 16;
  }
  while ( v1 != v25 );
  std::wstring::wstring((__int64)v26, &off_18039BF20);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v26, 1, 0LL);
  v3 = std::wstring::append((__int64)v26, L"\\", v2);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v23, (__int64)v3);
  std::wstring::append(v23, (__int64)L"utc.allow", 9uLL);
  std::wstring::append((__int64)v23, L".json", v4);
  v5 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v23);
  if ( GetFileAttributesW(v5) != -1 )
  {
    std::wstring::wstring((__int64)v25, &off_1803877A0);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v25, 1, 0LL);
    v7 = std::wstring::append((__int64)v25, L"\\", v6);
    std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v22, (__int64)v7);
    std::wstring::append(v22, (__int64)L"utc.allow", 9uLL);
    std::wstring::append((__int64)v22, L".json", v8);
    v9 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v22);
    if ( GetFileAttributesW(v9) == -1 )
    {
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v22);
      v10 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v23);
      v12 = CopyFileW(v10, v11, 1);
      v14 = retaddr;
      if ( !v12 )
      {
        v15 = 258LL;
LABEL_11:
        wil::details::in1diag3::_Log_GetLastError(
          v14,
          (void *)v15,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          v13);
LABEL_15:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
        goto LABEL_16;
      }
    }
    else
    {
      *(_QWORD *)&v20 = 0LL;
      v21 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v22);
      if ( (int)Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(&v21, &v20) < 0 || (__int64)v20 >= 100 )
        goto LABEL_15;
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v22);
      v16 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v23);
      v18 = CopyFileW(v16, v17, 0);
      v14 = retaddr;
      if ( !v18 )
      {
        v15 = 267LL;
        goto LABEL_11;
      }
    }
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 512LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v19,
        byte_1803FCA17);
    goto LABEL_15;
  }
LABEL_16:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
}
