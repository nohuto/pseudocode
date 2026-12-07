/*
 * XREFs of PfFbBufferListShutdown
 * Callers:
 *     PfTCleanup
 * Callees:
 *     ExWaitForRundownProtectionRelease
 */

void __fastcall PfFbBufferListShutdown(_EX_RUNDOWN_REF *a1)
{
  ExWaitForRundownProtectionRelease(a1);
}
