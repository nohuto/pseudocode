/*
 * XREFs of ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x18019F3EC
 * Callers:
 *     ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180015474 (-StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020AB4 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180247174 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 *     ?OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802736C4 (-OobeCompletedCallback@InitialConsentManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x180023448 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ReadyToFireSyntheticEvents@LifetimeManager@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x180055714 (-ReadyToFireSyntheticEvents@LifetimeManager@Diagnostics@Microsoft@@QEAA_NPEA_N@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x1800DF2F4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180190354 (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x180234594 (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802737CC (-_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::InitialConsentManager::SetAllowedToProcessData(char *a1, __int16 a2)
{
  char v3; // al
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  const char *v10; // rax
  __int64 v11; // rcx
  _DWORD *v12; // rax
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v14; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[1128]; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD v16[3]; // [rsp+4C8h] [rbp+3C8h] BYREF
  __int16 v17; // [rsp+528h] [rbp+428h] BYREF

  v17 = a2;
  v3 = *a1;
  *a1 = 1;
  if ( !v3 )
  {
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)a1 + 1);
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 144LL) )
    {
      *(_QWORD *)&v13 = Microsoft::Diagnostics::SetAllowedToProcessDataReason::_to_string((Microsoft::Diagnostics::SetAllowedToProcessDataReason *)&v17);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v4,
        (__int64)&unk_18040D790,
        v5,
        v6,
        (const wchar_t **)&v13);
    }
    if ( a2 )
    {
      if ( Microsoft::Diagnostics::LifetimeManager::ReadyToFireSyntheticEvents(
             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
             0LL) )
      {
        Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v7,
          v8,
          v9);
        Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents();
      }
      *(_QWORD *)&v13 = L"AllowedToProcessData_0";
      *((_QWORD *)&v13 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"AllowedToProcessData_0");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v15,
        (__int64)&v13,
        0x2000000LL,
        0x800000000000LL,
        0,
        0,
        0);
      v10 = Microsoft::Diagnostics::SetAllowedToProcessDataReason::_to_string((Microsoft::Diagnostics::SetAllowedToProcessDataReason *)&v17);
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      *(_QWORD *)&v13 = v10;
      *((_QWORD *)&v13 + 1) = v11;
      v14.m128i_i64[0] = (__int64)L"Reason";
      v14.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Reason");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField((__int64)v15, v16, &v14, &v13);
      v14 = 0LL;
      v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v13,
              (__int64)&v14);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v15,
        *v12);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v15);
    }
  }
}
