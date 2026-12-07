/*
 * XREFs of ?StaticGracePeriodExpiredFired@AtmosCheck@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     ?UnregisterFromShellReadyNotifications@AtmosCheck@@AEAAXXZ
 */

void __fastcall AtmosCheck::StaticGracePeriodExpiredFired(__int64 Instance, _DWORD *Context, PTP_TIMER Timer)
{
  if ( (unsigned int)CallbackContext > 5 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      Instance,
      byte_1801AD61E);
  }
  Context[55] = 5;
  *((_BYTE *)Context + 248) = 1;
  AtmosCheck::PerformLicenseCheck((AtmosCheck *)Context, 1);
  *((_BYTE *)Context + 99) = 1;
  AtmosCheck::UnregisterFromShellReadyNotifications((wil::details **)Context);
}
