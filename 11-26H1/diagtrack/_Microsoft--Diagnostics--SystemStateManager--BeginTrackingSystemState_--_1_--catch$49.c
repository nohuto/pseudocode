/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch$49 @ 0x18037F8F9
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18019D85C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1802540E4 (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ?AssertWithMsg@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180305D88 (-AssertWithMsg@TelemetryAssert@Diagnostics@Microsoft@@QEAAXK_NV-$basic_string_view@DU-$char_trai.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_1_::catch_49(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rbx
  wil *v9; // rcx
  int v10; // eax
  __int64 v11; // r8
  char *v13; // [rsp+20h] [rbp-28h]

  if ( (unsigned int)dword_1804793B8 > 2 )
  {
    *(_QWORD *)(a2 + 96) = "BeginTrackingSystemState";
    *(_QWORD *)(a2 + 48) = "Subscribing PowerSetting UserPresence";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
      a1,
      byte_180409B46,
      a3,
      a4,
      (const wchar_t **)(a2 + 48),
      (const wchar_t **)(a2 + 96));
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v5,
                        v6,
                        v7);
    *(_QWORD *)(a2 + 96) = "Subscribing PowerSetting UserPresence";
    *(_QWORD *)(a2 + 104) = 37LL;
    v10 = wil::ResultFromCaughtException(v9);
    *(_OWORD *)(a2 + 112) = *(_OWORD *)(a2 + 96);
    Microsoft::Diagnostics::TelemetryAssert::AssertWithMsg((__int64)TelemetryAssert, v10, v11, (__int128 *)(a2 + 112));
  }
  wil::details::in1diag3::Log_CaughtExceptionMsg(
    *(wil::details::in1diag3 **)(a2 + 280),
    (wchar_t *)0x1E8,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
    "Subscribing PowerSetting UserPresence",
    v13);
  return 0LL;
}
