/*
 * XREFs of RegisterKernelLegacyPcc
 * Callers:
 *     <none>
 * Callees:
 *     InitLegacyPccInternal
 */

__int64 __fastcall RegisterKernelLegacyPcc(_QWORD *a1)
{
  return InitLegacyPccInternal(a1, (__int64 (__fastcall *)(__int64))RegisterKernelPerfStatesCallback);
}
