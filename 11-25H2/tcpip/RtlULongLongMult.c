/*
 * XREFs of RtlULongLongMult @ 0x1401189E4
 * Callers:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x14016E344 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSpReportUrlApplicationCollision @ 0x14016F120 (EQoSpReportUrlApplicationCollision.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  NTSTATUS v3; // r9d

  v3 = 0;
  if ( is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    *pullResult = ullMultiplicand * ullMultiplier;
  }
  else
  {
    *pullResult = -1LL;
    return -1073741675;
  }
  return v3;
}
