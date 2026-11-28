/*
 * XREFs of ?AppXPreCreationExtension_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x180005044
 * Callers:
 *     AppXPreCreationExtension @ 0x180004A90 (AppXPreCreationExtension.c)
 * Callees:
 *     ?Provider@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SAPEBU_tlgProvider_t@@XZ @ 0x180005184 (-Provider@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SAPEBU_tlgProvider_t.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800051A4 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 */

void __fastcall AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::AppXPreCreationExtension_Start_(
        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *this)
{
  const struct _tlgProvider_t *v1; // rax

  v1 = AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::Provider();
  if ( *(_DWORD *)v1 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v1,
      &unk_18036A68F,
      0LL,
      0LL);
}
