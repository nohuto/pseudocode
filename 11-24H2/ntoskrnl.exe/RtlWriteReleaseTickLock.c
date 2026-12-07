/*
 * XREFs of RtlWriteReleaseTickLock
 * Callers:
 *     KiAddCpuToSystemCpuPartition
 *     KiCalibrateTimeAdjustment
 *     KiCreateCpuSetForProcessor
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlWriteReleaseTickLock(__int64 *a1)
{
  __int64 result; // rax

  result = *a1 + 1;
  *a1 = result;
  return result;
}
