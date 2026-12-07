/*
 * XREFs of LsaCallAuthenticationPackage
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

NTSTATUS LsaCallAuthenticationPackage(
        HANDLE LsaHandle,
        ULONG AuthenticationPackage,
        PVOID ProtocolSubmitBuffer,
        ULONG SubmitBufferLength,
        PVOID *ProtocolReturnBuffer,
        PULONG ReturnBufferLength,
        PNTSTATUS ProtocolStatus)
{
  NTSTATUS v8; // ebx

  v8 = STATUS_NOT_IMPLEMENTED;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepAuthExtensionHost) )
  {
    v8 = guard_dispatch_icall_no_overrides(LsaHandle);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepAuthExtensionHost);
  }
  return v8;
}
