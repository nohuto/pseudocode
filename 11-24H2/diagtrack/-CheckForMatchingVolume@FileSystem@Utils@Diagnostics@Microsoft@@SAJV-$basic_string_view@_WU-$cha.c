/*
 * XREFs of ?CheckForMatchingVolume@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEA_N@Z @ 0x1802873D0
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180287740 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U1@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@345@Z @ 0x180009BD8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U1@U2@U3@@-$_tlgWriteTem.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18007BEDC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::CheckForMatchingVolume(__int64 a1, __int64 a2, bool *a3)
{
  WCHAR *v6; // rbx
  __int64 v7; // rax
  const WCHAR *v8; // rax
  const char *v9; // r9
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  unsigned int LastError; // ebx
  WCHAR *v13; // rbx
  __int64 v14; // rax
  const WCHAR *v15; // rax
  const char *v16; // r9
  __int64 v17; // rdx
  const WCHAR *v18; // rax
  int v19; // r10d
  int v20; // r9d
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  DWORD VolumeSerialNumber; // [rsp+50h] [rbp-69h] BYREF
  DWORD v26; // [rsp+54h] [rbp-65h] BYREF
  int v27; // [rsp+58h] [rbp-61h] BYREF
  int v28; // [rsp+5Ch] [rbp-5Dh] BYREF
  const WCHAR *v29; // [rsp+60h] [rbp-59h] BYREF
  const WCHAR *v30; // [rsp+68h] [rbp-51h] BYREF
  __int64 v31; // [rsp+70h] [rbp-49h] BYREF
  __int16 v32; // [rsp+78h] [rbp-41h]
  __int64 v33; // [rsp+80h] [rbp-39h] BYREF
  __int16 v34; // [rsp+88h] [rbp-31h]
  _BYTE v35[32]; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v36[32]; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *a3 = 0;
  std::wstring::wstring((__int64)v36, 260LL, 0);
  v6 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v36);
  v7 = std::wstring::wstring((__int64)&v33, (_QWORD *)a1);
  v8 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v7);
  LODWORD(v6) = GetVolumePathNameW(v8, v6, 0x104u);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
  if ( !(_DWORD)v6 )
  {
    v10 = 2174LL;
LABEL_5:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v10,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                  v9);
    goto LABEL_15;
  }
  VolumeSerialNumber = 0;
  v11 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v36);
  if ( !GetVolumeInformationW(v11, 0LL, 0, &VolumeSerialNumber, 0LL, 0LL, 0LL, 0) )
  {
    v10 = 2185LL;
    goto LABEL_5;
  }
  std::wstring::wstring((__int64)v35, 260LL, 0);
  v13 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v35);
  v14 = std::wstring::wstring((__int64)&v33, (_QWORD *)a2);
  v15 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v14);
  LODWORD(v13) = GetVolumePathNameW(v15, v13, 0x104u);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
  if ( !(_DWORD)v13 )
  {
    v17 = 2188LL;
LABEL_8:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v17,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
                  v16);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
    goto LABEL_15;
  }
  v26 = 0;
  v18 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v35);
  if ( !GetVolumeInformationW(v18, 0LL, 0, &v26, 0LL, 0LL, 0LL, 0) )
  {
    v17 = 2199LL;
    goto LABEL_8;
  }
  *a3 = VolumeSerialNumber == v26;
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 0x2000LL) )
  {
    v27 = v19;
    v29 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v35);
    v31 = *(_QWORD *)a2;
    v32 = 2 * *(_WORD *)(a2 + 8);
    v28 = v20;
    v30 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v36);
    v33 = *(_QWORD *)a1;
    v34 = 2 * *(_WORD *)(a1 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      v21,
      (__int64)&unk_1804065D0,
      v22,
      v23,
      &v33,
      &v30,
      (__int64)&v28,
      &v31,
      &v29,
      (__int64)&v27);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
  LastError = 0;
LABEL_15:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
  return LastError;
}
