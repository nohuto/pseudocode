/*
 * XREFs of RtlULongLongMult
 * Callers:
 *     ?Grow@?$CDynamicArray@PEAUtagWND@@$0HHHAHDFF@@@IEAAJI@Z
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  NTSTATUS v3; // r9d

  v3 = 0;
  if ( is_mul_ok(ullMultiplicand, 8uLL) )
  {
    *pullResult = 8 * ullMultiplicand;
  }
  else
  {
    *pullResult = -1LL;
    return STATUS_INTEGER_OVERFLOW;
  }
  return v3;
}
