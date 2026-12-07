/*
 * XREFs of RegisterKernelCpc
 * Callers:
 *     <none>
 * Callees:
 *     InitCpcStatesInternal
 */

__int64 __fastcall RegisterKernelCpc(__int64 a1)
{
  return InitCpcStatesInternal(a1, (__int64 (__fastcall *)(__int64))RegisterKernelPerfStatesCallback);
}
