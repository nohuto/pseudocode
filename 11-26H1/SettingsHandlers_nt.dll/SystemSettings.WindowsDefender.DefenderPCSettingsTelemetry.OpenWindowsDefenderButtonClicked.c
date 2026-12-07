/*
 * XREFs of ?OpenWindowsDefenderButtonClicked@DefenderPCSettingsTelemetry@WindowsDefender@SystemSettings@@SAXXZ
 * Callers:
 *     ?Invoke@DefenderSubheader@WindowsDefender@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?get@?$static_lazy@VDefenderPCSettingsLogging@WindowsDefender@SystemSettings@@@details@wil@@QEAAPEAVDefenderPCSettingsLogging@WindowsDefender@SystemSettings@@P6AXXZ@Z
 *     _tlgKeywordOn
 */

void __fastcall SystemSettings::WindowsDefender::DefenderPCSettingsTelemetry::OpenWindowsDefenderButtonClicked(
        __int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx

  v1 = (_DWORD *)wil::details::static_lazy<SystemSettings::WindowsDefender::DefenderPCSettingsLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_f21628181ccb0bf266accf94c09e1205_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x200000000000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v2,
        byte_18035789A,
        0LL);
    }
  }
}
