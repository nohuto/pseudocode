/*
 * XREFs of KiComputeProcessAutoBoostTreeCount
 * Callers:
 *     KeInitializeProcess
 * Callees:
 *     <none>
 */

__int64 KiComputeProcessAutoBoostTreeCount()
{
  return ((unsigned int)(KeMaximumProcessors - 1) >> 3) + 1;
}
