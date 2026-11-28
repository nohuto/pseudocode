/*
 * XREFs of ?FirePokeEvent@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801120AC
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180111978 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire_::_2_::_lambda_1_::operator() @ 0x180111F94 (_Microsoft--Diagnostics--UtcWatchdog--OnTimerExpire_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::FirePokeEvent(Microsoft::Diagnostics::UtcWatchdog *this)
{
  _InterlockedExchange64((volatile __int64 *)this + 31, Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710);
  _InterlockedExchange64((volatile __int64 *)this + 32, GetTickCount64());
  if ( (unsigned int)dword_1804792D8 > 5 )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      &dword_1804792D8,
      &unk_18040C819);
}
