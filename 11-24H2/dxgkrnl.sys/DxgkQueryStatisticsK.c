/*
 * XREFs of DxgkQueryStatisticsK
 * Callers:
 *     <none>
 * Callees:
 *     DxgkQueryStatisticsInternal
 */

__int64 __fastcall DxgkQueryStatisticsK(ULONG64 a1, __int64 a2, __int64 a3)
{
  return DxgkQueryStatisticsInternal(a1, 0, a3);
}
