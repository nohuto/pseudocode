/*
 * XREFs of ULongLongMult @ 0x1800FF6B8
 * Callers:
 *     EnumResourceLanguagesInternal @ 0x180093B20 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x180094FC4 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall ULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  HRESULT v3; // r9d

  v3 = 0;
  if ( is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    *pullResult = ullMultiplicand * ullMultiplier;
  }
  else
  {
    *pullResult = -1LL;
    return -2147024362;
  }
  return v3;
}
