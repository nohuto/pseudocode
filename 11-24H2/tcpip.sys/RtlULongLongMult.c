/*
 * XREFs of RtlULongLongMult
 * Callers:
 *     EQoSpCheckMinBwPolicyMixtureConflict
 *     EQoSpReportUrlApplicationCollision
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
    return STATUS_INTEGER_OVERFLOW;
  }
  return v3;
}
