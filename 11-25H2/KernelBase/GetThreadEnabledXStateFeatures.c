/*
 * XREFs of GetThreadEnabledXStateFeatures @ 0x18012DA60
 * Callers:
 *     <none>
 * Callees:
 *     GetEnabledXStateFeatures @ 0x1800FF110 (GetEnabledXStateFeatures.c)
 */

DWORD64 GetThreadEnabledXStateFeatures(void)
{
  struct _TEB *v0; // rbx

  v0 = NtCurrentTeb();
  return ~v0->ExtendedFeatureDisableMask & GetEnabledXStateFeatures();
}
