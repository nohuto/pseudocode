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
  result = &qword_140FC2EF8;
  qword_140FC2F00 = (__int64)&qword_140FC2EF8;
  qword_140FC2EF8 = &qword_140FC2EF8;
  dword_140FC2F60 = 300000;
  dword_140FC2EF0 = 1;
  return result;
}
