/*
 * XREFs of ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180193738
 * Callers:
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18019361C (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801C2B64 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801C2CF4 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180144C64 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x180200B64 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser(HANDLE *a1)
{
  char v1; // di
  int IsPolicySetByMobileDeviceManager; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  int PolicyInt; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  bool v11; // di
  const char *v12; // r9
  int Dword; // eax
  const char *v15; // r9
  bool v16; // di
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  bool v20; // di
  const char *v21; // r9
  const char *v22; // r9
  __int128 v23; // [rsp+30h] [rbp-28h] BYREF
  __int128 v24; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v26; // [rsp+60h] [rbp+8h] BYREF
  char v27; // [rsp+69h] [rbp+11h]
  int v28; // [rsp+70h] [rbp+18h] BYREF
  int v29; // [rsp+78h] [rbp+20h] BYREF

  if ( !*a1 || *a1 == (HANDLE)-1LL || !ImpersonateLoggedOnUser(*a1) )
    return 1;
  v1 = 1;
  v27 = 1;
  if ( (unsigned __int8)IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
  {
    if ( (unsigned __int8)IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
    {
      v26 = 0;
      IsPolicySetByMobileDeviceManager = PolicyManager_IsPolicySetByMobileDeviceManager(
                                           L"Experience",
                                           L"AllowTailoredExperiencesWithDiagnosticData",
                                           &v26);
      if ( IsPolicySetByMobileDeviceManager < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x96A,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)(unsigned int)IsPolicySetByMobileDeviceManager);
      if ( (unsigned int)dword_1804793B8 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804793B8, 131328LL) )
        {
          v28 = v26;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&dword_1804793B8,
            (__int64)&unk_180424E34,
            v6,
            v7,
            (__int64)&v28);
        }
      }
      if ( v26 )
      {
        v28 = 1;
        PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowTailoredExperiencesWithDiagnosticData", &v28);
        if ( PolicyInt < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x975,
            (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
            (const char *)(unsigned int)PolicyInt);
        if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 131328LL) )
        {
          v29 = v28;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&dword_1804793B8,
            (__int64)&unk_180424E73,
            v9,
            v10,
            (__int64)&v29);
        }
        v11 = v28 > 0;
        v27 = 0;
        if ( !RevertToSelf() )
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x960,
            (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
            v12);
        return v11;
      }
    }
  }
  try
  {
    v26 = 0;
    v23 = *(_OWORD *)&off_180396390;
    v24 = *(_OWORD *)&off_180394158;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_CURRENT_USER, &v24, &v23, &v26);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x994,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      v15);
    v1 = v27;
    goto LABEL_27;
  }
  if ( Dword < 0 )
  {
LABEL_27:
    if ( v1 && !RevertToSelf() )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x960,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        v22);
    return 1;
  }
  v16 = v26 == 1;
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 131328LL) )
  {
    LOBYTE(v26) = !v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v17,
      byte_180424EBB,
      v18,
      v19,
      (__int64)&v26);
  }
  v20 = !v16;
  v27 = 0;
  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x960,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      v21);
  return v20;
}
