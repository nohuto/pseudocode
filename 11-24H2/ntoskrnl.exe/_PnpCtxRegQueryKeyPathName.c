/*
 * XREFs of _PnpCtxRegQueryKeyPathName
 * Callers:
 *     PipHardwareConfigInit
 * Callees:
 *     _RegRtlQueryKeyPathName
 */

__int64 __fastcall PnpCtxRegQueryKeyPathName(__int64 a1, __int64 a2, const void **a3, unsigned int *a4)
{
  return RegRtlQueryKeyPathName(a2, a3, a4);
}
