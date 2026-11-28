/*
 * XREFs of CeipIsOptedIn @ 0x180125520
 * Callers:
 *     <none>
 * Callees:
 *     TelpEvaluateWithoutLicenseCheck @ 0x180125554 (TelpEvaluateWithoutLicenseCheck.c)
 */

_BOOL8 CeipIsOptedIn()
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  return (int)TelpEvaluateWithoutLicenseCheck(&v1) >= 0 && v1 == 3;
}
