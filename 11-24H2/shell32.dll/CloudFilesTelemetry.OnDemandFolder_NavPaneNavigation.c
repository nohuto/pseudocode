/*
 * XREFs of ?OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?Provider@CloudFileProvider@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall CloudFilesTelemetry::OnDemandFolder_NavPaneNavigation(__int64 a1)
{
  const struct _tlgProvider_t *v1; // rax

  v1 = CloudFileProvider::Provider(a1);
  if ( *(_DWORD *)v1 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v1,
      byte_1806BFAEF,
      0LL);
  }
}
