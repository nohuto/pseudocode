/*
 * XREFs of _PnpCtxRegGetKeySecurity
 * Callers:
 *     PnpRegCopyKeySecurity
 * Callees:
 *     _RegRtlGetKeySecurity
 */

NTSTATUS __fastcall PnpCtxRegGetKeySecurity(__int64 a1, void *a2, SECURITY_INFORMATION a3, void *a4, ULONG *a5)
{
  return RegRtlGetKeySecurity(a2, a3, a4, a5);
}
