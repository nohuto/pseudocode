/*
 * XREFs of ExReleaseResourceAndLeavePriorityRegion
 * Callers:
 *     DifExReleaseResourceAndLeavePriorityRegionWrapper
 * Callees:
 *     ExReleaseResourceLite
 *     KiLeaveCriticalRegionUnsafe
 *     PsBoostThreadIoEx
 */

_QWORD *__fastcall ExReleaseResourceAndLeavePriorityRegion(_ERESOURCE *a1)
{
  struct _KTHREAD *CurrentThread; // rbx

  ExReleaseResourceLite(a1);
  CurrentThread = KeGetCurrentThread();
  PsBoostThreadIoEx((__int64)CurrentThread, 1, 0, 0LL);
  return KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
}
