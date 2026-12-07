/*
 * XREFs of RtlpGetLegacyContextLength
 * Callers:
 *     PspWow64SetupCpuArea
 *     RtlpWriteExtendedContext
 *     RtlWow64GetCpuAreaInfo
 * Callees:
 *     RtlpGetLegacyContextLength2
 */

__int64 __fastcall RtlpGetLegacyContextLength(int a1, int *a2, _DWORD *a3)
{
  return RtlpGetLegacyContextLength2(a1, a2, a3);
}
