/*
 * XREFs of FsRtlMupGetProviderInfoFromFileObject
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS __stdcall FsRtlMupGetProviderInfoFromFileObject(
        PFILE_OBJECT pFileObject,
        ULONG Level,
        PVOID pBuffer,
        PULONG pBufferSize)
{
  if ( pFsRtlpMupCalls )
  {
    return guard_dispatch_icall_no_overrides(pFileObject);
  }
  else
  {
    return STATUS_NOT_SUPPORTED;
  }
}
