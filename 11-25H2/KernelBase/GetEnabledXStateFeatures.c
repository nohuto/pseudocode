/*
 * XREFs of GetEnabledXStateFeatures @ 0x1800FF110
 * Callers:
 *     EnableProcessOptionalXStateFeatures @ 0x18012D9E0 (EnableProcessOptionalXStateFeatures.c)
 *     GetThreadEnabledXStateFeatures @ 0x18012DA60 (GetThreadEnabledXStateFeatures.c)
 * Callees:
 *     <none>
 */

DWORD64 __stdcall GetEnabledXStateFeatures()
{
  DWORD64 EnabledExtendedFeatures; // rax
  DWORD64 v1; // rcx

  EnabledExtendedFeatures = RtlGetEnabledExtendedFeatures(0xFFFFFFFFFFFFFFFFuLL);
  v1 = 3LL;
  if ( EnabledExtendedFeatures )
    return EnabledExtendedFeatures;
  return v1;
}
