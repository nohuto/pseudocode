/*
 * XREFs of ?GetPackagedDataForFile_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x180074CE8
 * Callers:
 *     GetPackagedDataForFile @ 0x180074D20 (GetPackagedDataForFile.c)
 * Callees:
 *     ?Provider@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SAPEBU_tlgProvider_t@@XZ @ 0x180074940 (-Provider@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SAPEBU_tlgProvider_t.c)
 */

void __fastcall AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::GetPackagedDataForFile_Start_(
        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *this)
{
  const struct _tlgProvider_t *v1; // rax

  v1 = AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::Provider((__int64)this);
  if ( *(_DWORD *)v1 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v1,
      byte_18036C285,
      0LL,
      0LL);
}
