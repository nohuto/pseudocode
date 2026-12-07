/*
 * XREFs of EtwpCovSampCaptureAllocateSampleBuffer
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

_QWORD *__fastcall EtwpCovSampCaptureAllocateSampleBuffer(__int64 a1)
{
  unsigned int v1; // edi
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx

  v1 = *(_DWORD *)(a1 + 1300);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v1, 'VwtE');
  v3 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, 0x60uLL);
    v3[2] = 1342288122LL;
    *((_DWORD *)v3 + 16) = v1 - 72;
  }
  return v3;
}
