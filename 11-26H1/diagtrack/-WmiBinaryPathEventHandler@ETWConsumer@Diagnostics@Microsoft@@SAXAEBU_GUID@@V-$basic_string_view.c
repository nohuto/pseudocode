/*
 * XREFs of ?WmiBinaryPathEventHandler@ETWConsumer@Diagnostics@Microsoft@@SAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180096FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005D670 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180095914 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ?AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180097F28 (-AddProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basic_stri.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::WmiBinaryPathEventHandler(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rax

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883B0 + 1, 0LL, 0LL) )
  {
    EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               a2,
                               a3,
                               a4);
    Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(EventTranscriptManager);
  }
  return Microsoft::Diagnostics::WmiBinaryPathHandler::AddProviderBinaryPath((_Mtx_t)&qword_180488298);
}
