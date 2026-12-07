/*
 * XREFs of LdrpUnlockAndDereferenceEnclave
 * Callers:
 *     LdrDeleteEnclave
 *     LdrInitializeEnclave
 *     LdrIsEnclaveAddress
 *     LdrLoadEnclaveModule
 *     LdrpIssueEnclaveCall
 * Callees:
 *     LdrpDereferenceEnclave
 *     RtlLeaveCriticalSection
 */

LOGICAL __fastcall LdrpUnlockAndDereferenceEnclave(__int64 a1)
{
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  return LdrpDereferenceEnclave(a1);
}
