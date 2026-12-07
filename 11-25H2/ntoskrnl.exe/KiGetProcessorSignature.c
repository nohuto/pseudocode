/*
 * XREFs of KiGetProcessorSignature
 * Callers:
 *     KiInitializeBootStructures
 *     KiSetFeatureBits
 * Callees:
 *     RtlGetProcessorSignature
 */

__int64 __fastcall KiGetProcessorSignature(char *a1, int *a2, int *a3, _DWORD *a4)
{
  return RtlGetProcessorSignature(a1, a2, a3, a4);
}
