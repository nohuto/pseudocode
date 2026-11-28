/*
 * XREFs of ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18030E7D4
 * Callers:
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E9BF8 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180173D80 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030EA78 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 * Callees:
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180021F58 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18010B92C (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175CE8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18019C4E4 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser(void **a1)
{
  char *v1; // rcx
  char v2; // di
  int IsPolicySetByMobileDeviceManager; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  int PolicyInt; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  bool v12; // di
  const char *v13; // r9
  int DwordAsBool; // eax
  const char *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  char v20; // di
  bool v21; // di
  const char *v22; // r9
  const char *v23; // r9
  __int128 v24; // [rsp+30h] [rbp-28h] BYREF
  __int128 v25; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v27; // [rsp+60h] [rbp+8h] BYREF
  char v28; // [rsp+69h] [rbp+11h]
  int v29; // [rsp+70h] [rbp+18h] BYREF
  int v30; // [rsp+78h] [rbp+20h] BYREF

  v1 = (char *)*a1;
  if ( (unsigned __int64)(v1 - 1) > 0xFFFFFFFFFFFFFFFDuLL || !ImpersonateLoggedOnUser(v1) )
    return 1;
  v2 = 1;
  v28 = 1;
  if ( IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
  {
    if ( IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
    {
      v27 = 0;
      IsPolicySetByMobileDeviceManager = PolicyManager_IsPolicySetByMobileDeviceManager(
                                           L"Experience",
                                           L"AllowTailoredExperiencesWithDiagnosticData",
                                           &v27);
      if ( IsPolicySetByMobileDeviceManager < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x96C,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)(unsigned int)IsPolicySetByMobileDeviceManager);
      if ( (unsigned int)dword_1804643B0 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804643B0, 131328LL) )
        {
          v29 = v27;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&dword_1804643B0,
            byte_18040F204,
            v7,
            v8,
            (__int64)&v29);
        }
      }
      if ( v27 )
      {
        v29 = 1;
        PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowTailoredExperiencesWithDiagnosticData", &v29);
        if ( PolicyInt < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x977,
            (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
            (const char *)(unsigned int)PolicyInt);
        if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 131328LL) )
        {
          v30 = v29;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&dword_1804643B0,
            byte_18040F243,
            v10,
            v11,
            (__int64)&v30);
        }
        v12 = v29 > 0;
        v28 = 0;
        if ( !RevertToSelf() )
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x962,
            (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
            v13);
        return v12;
      }
    }
  }
  try
  {
    LOBYTE(v27) = 0;
    v24 = *(_OWORD *)&off_1803A1580;
    v25 = *(_OWORD *)&off_180382618;
    DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(-2147483647LL, &v25, &v24, (bool *)&v27);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x996,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      v16);
    v2 = v28;
    goto LABEL_27;
  }
  if ( DwordAsBool < 0 )
  {
LABEL_27:
    if ( v2 && !RevertToSelf() )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x962,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        v23);
    return 1;
  }
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 131328LL) )
  {
    v20 = v27;
    LOBYTE(v27) = (_BYTE)v27 == 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v17,
      byte_18040F1B3,
      v18,
      v19,
      (__int64)&v27);
  }
  else
  {
    v20 = v27;
  }
  v21 = v20 == 0;
  v28 = 0;
  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x962,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      v22);
  return v21;
}
