/*
 * XREFs of RtlULongLongMult
 * Callers:
 *     AslStringDuplicate
 *     SdbpResolveMatchingFile
 * Callees:
 *     <none>
 */

NTSTATUS RtlULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  NTSTATUS v3; // r9d
  ULONGLONG v4; // rax

  v3 = 0;
  v4 = ullMultiplicand * ullMultiplier;
  if ( !is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    v3 = STATUS_INTEGER_OVERFLOW;
    v4 = -1LL;
  }
  *pullResult = v4;
  return v3;
}
