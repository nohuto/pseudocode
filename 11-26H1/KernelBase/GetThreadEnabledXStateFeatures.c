/*
 * XREFs of GetThreadEnabledXStateFeatures @ 0x180137570
 * Callers:
 *     <none>
 * Callees:
 *     GetEnabledXStateFeatures @ 0x180102960 (GetEnabledXStateFeatures.c)
 */

DWORD64 GetThreadEnabledXStateFeatures(void)
{
  ULONGLONG v0; // rbx

  v0 = ~NtCurrentTeb()->ExtendedFeatureDisableMask;
  return v0 & GetEnabledXStateFeatures();
}
