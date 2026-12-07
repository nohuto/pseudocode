/*
 * XREFs of ?subscribe_to_services@RdpShellExtensionHost@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$RdpShellExtensionsProcessed@AEAIAEAIAEAI@RdpShellExtensionHostTelemetry@@SAXAEAI00@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?ProcessAllRdpShellExtensions@RdpShellExtensionHost@@IEAAJXZ
 *     ?Provider@RdpShellExtensionHostTelemetry@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall RdpShellExtensionHost::subscribe_to_services(RdpShellExtensionHost *this, struct IServiceProvider *a2)
{
  const struct _tlgProvider_t *v3; // rax

  v3 = RdpShellExtensionHostTelemetry::Provider((__int64)this);
  if ( *(_DWORD *)v3 > 4u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v3,
      byte_18088CD15,
      0LL);
  }
  RdpShellExtensionHost::ProcessAllRdpShellExtensions(this);
  RdpShellExtensionHostTelemetry::RdpShellExtensionsProcessed<unsigned int &,unsigned int &,unsigned int &>(
    (int *)this + 22,
    (int *)this + 23,
    (int *)this + 24);
}
