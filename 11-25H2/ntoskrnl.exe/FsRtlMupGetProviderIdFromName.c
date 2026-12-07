/*
 * XREFs of FsRtlMupGetProviderIdFromName
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS __stdcall FsRtlMupGetProviderIdFromName(PCUNICODE_STRING pProviderName, PULONG32 pProviderId)
{
  if ( pFsRtlpMupCalls )
  {
    return guard_dispatch_icall_no_overrides((__int64)pProviderName, pProviderId);
  }
  else
  {
    return STATUS_NOT_SUPPORTED;
  }
}
