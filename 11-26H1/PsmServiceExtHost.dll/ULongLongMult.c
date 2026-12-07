/*
 * XREFs of ULongLongMult
 * Callers:
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     AslpPathWildcardFreeFindContext
 *     SdbpCheckApplicationTypeAttributes
 * Callees:
 *     <none>
 */

HRESULT __stdcall ULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  HRESULT v3; // r9d
  ULONGLONG v4; // rax

  v3 = 0;
  v4 = ullMultiplicand * ullMultiplier;
  if ( !is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    v3 = -2147024362;
    v4 = -1LL;
  }
  *pullResult = v4;
  return v3;
}
