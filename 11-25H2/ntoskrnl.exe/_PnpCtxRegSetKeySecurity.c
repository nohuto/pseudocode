/*
 * XREFs of _PnpCtxRegSetKeySecurity
 * Callers:
 *     PnpRegCopyKeySecurity
 * Callees:
 *     _RegRtlSetKeySecurity
 */

NTSTATUS __fastcall PnpCtxRegSetKeySecurity(__int64 a1, void *a2, SECURITY_INFORMATION a3, void *a4)
{
  return RegRtlSetKeySecurity(a2, a3, a4);
}
