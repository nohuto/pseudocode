/*
 * XREFs of ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180152750
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801154A8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1_::operator() @ 0x18018E1E0 (_Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_2_--_lambda_1_--operator().c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802BD2F4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800AD024 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent(Microsoft::Diagnostics::UtcWatchdog *this)
{
  _InterlockedExchange64((volatile __int64 *)this + 25, Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710);
  _InterlockedExchange64((volatile __int64 *)this + 26, GetTickCount64());
  if ( (unsigned int)dword_1804642D0 > 5 )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804642D0,
      byte_1803FB32F);
}
