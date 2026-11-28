/*
 * XREFs of ?OobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18025999C
 * Callers:
 *     ?StaticOobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x18025A310 (-StaticOobeCompletedCallback@SettingsManager@Diagnostics@Microsoft@@CAXPEAX@Z.c)
 * Callees:
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::OobeCompletedCallback(
        Microsoft::Diagnostics::SettingsManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 512LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)this,
      byte_18040B876);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
  {
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
    SetEvent(*((HANDLE *)ScenarioManager + 11));
  }
  *((_BYTE *)this + 976) = 1;
  Microsoft::Diagnostics::SettingsManager::TriggerSettingsDownload(this, a2, a3, a4);
}
