/*
 * XREFs of HalpInitializePmuArbiter
 * Callers:
 *     HalpHwPerfCntInitSystem
 * Callees:
 *     <none>
 */

PVOID *HalpInitializePmuArbiter()
{
  PVOID *result; // rax

  HalpPmuArbiter = 0LL;
  result = &qword_140FC2E98;
  qword_140FC2EA0 = (__int64)&qword_140FC2E98;
  qword_140FC2E98 = &qword_140FC2E98;
  dword_140FC2F00 = 300000;
  dword_140FC2E90 = 1;
  return result;
}
