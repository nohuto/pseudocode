/*
 * XREFs of RtlValidateProcessHeapsCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlValidateHeap
 */

__int64 __fastcall RtlValidateProcessHeapsCallback(void *a1)
{
  return RtlValidateHeap(a1, 0, 0LL) == 0 ? 0xC0000001 : 0;
}
