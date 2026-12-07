/*
 * XREFs of EtwpCovSampCaptureAllocateApc
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

_QWORD *__fastcall EtwpCovSampCaptureAllocateApc(__int64 a1, __int64 a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v4; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA0uLL, 'VwtE');
  v4 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, 0xA0uLL);
    v4[6] = a2;
    v4[2] = 2882190508LL;
  }
  return v4;
}
