/*
 * XREFs of RtlpValidateContextFlags
 * Callers:
 *     RtlCopyContext
 *     RtlpReadExtendedContext
 *     RtlpWow64SanitizeContextFlags
 *     RtlpWriteExtendedContext
 * Callees:
 *     RtlpValidateContextFlags2
 */

__int64 __fastcall RtlpValidateContextFlags(int a1, int *a2)
{
  return RtlpValidateContextFlags2(a1, a2, &SharedUserData.XState.EnabledFeatures);
}
