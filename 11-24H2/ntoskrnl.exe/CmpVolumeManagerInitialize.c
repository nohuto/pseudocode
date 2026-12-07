/*
 * XREFs of CmpVolumeManagerInitialize
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     <none>
 */

__int64 *CmpVolumeManagerInitialize()
{
  __int64 *result; // rax

  CmpVolumeManager = 0LL;
  result = &qword_140FDB420;
  qword_140FDB428 = (__int64)&qword_140FDB420;
  qword_140FDB420 = (__int64)&qword_140FDB420;
  return result;
}
