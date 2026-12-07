/*
 * XREFs of DxgkCreateHwQueue
 * Callers:
 *     <none>
 * Callees:
 *     DxgkCreateHwQueueInternal
 */

__int64 __fastcall DxgkCreateHwQueue(__int64 a1, __int64 a2, __int64 a3)
{
  return DxgkCreateHwQueueInternal(a1, 1, a3);
}
