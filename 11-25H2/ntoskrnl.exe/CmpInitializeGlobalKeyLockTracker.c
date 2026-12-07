/*
 * XREFs of CmpInitializeGlobalKeyLockTracker
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     <none>
 */

__int64 *CmpInitializeGlobalKeyLockTracker()
{
  __int64 *result; // rax

  CmpKeyLockTracker = 0LL;
  result = &qword_140EF5A88;
  qword_140EF5A90 = (__int64)&qword_140EF5A88;
  qword_140EF5A88 = (__int64)&qword_140EF5A88;
  return result;
}
