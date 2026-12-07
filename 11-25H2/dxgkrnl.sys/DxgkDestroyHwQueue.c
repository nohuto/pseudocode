/*
 * XREFs of DxgkDestroyHwQueue
 * Callers:
 *     <none>
 * Callees:
 *     DxgkDestroyHwQueueInternal
 */

__int64 __fastcall DxgkDestroyHwQueue(__int64 a1, __int64 a2, __int64 a3)
{
  return DxgkDestroyHwQueueInternal(a1, 1, a3);
}
