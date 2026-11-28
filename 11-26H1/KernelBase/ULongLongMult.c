/*
 * XREFs of ULongLongMult @ 0x18010198C
 * Callers:
 *     EnumResourceTypesInternal @ 0x180111CD8 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall ULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  ULONGLONG v4; // rcx
  HRESULT result; // eax

  v4 = ullMultiplicand * ullMultiplier;
  if ( is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    result = 0;
  }
  else
  {
    result = -2147024362;
    v4 = -1LL;
  }
  *pullResult = v4;
  return result;
}
