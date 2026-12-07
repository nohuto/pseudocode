/*
 * XREFs of MiLockHugeRangeColorHeadAtDpc
 * Callers:
 *     MiCanBeginHugeIoPageAccessor
 *     MiHugeRangeFreeToZero
 *     MiMarkHugePfnBad
 *     MiStopHugePageAccessor
 * Callees:
 *     MiComputeHugeRangeColorHeadAtDpc
 *     MiLockColorHeadHugeAtDpc
 */

volatile signed __int32 *__fastcall MiLockHugeRangeColorHeadAtDpc(__int64 *a1)
{
  volatile signed __int32 *v1; // rbx

  v1 = (volatile signed __int32 *)MiComputeHugeRangeColorHeadAtDpc(a1);
  MiLockColorHeadHugeAtDpc(v1);
  return v1;
}
