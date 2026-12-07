/*
 * XREFs of _RegRtlGetKeySecurity
 * Callers:
 *     _PnpCtxRegGetKeySecurity
 *     _RegRtlCopyTreeInternal
 * Callees:
 *     ZwQuerySecurityObject
 */

NTSTATUS __fastcall RegRtlGetKeySecurity(void *a1, SECURITY_INFORMATION a2, void *a3, ULONG *LengthNeeded)
{
  return ZwQuerySecurityObject(a1, a2, a3, *LengthNeeded, LengthNeeded);
}
