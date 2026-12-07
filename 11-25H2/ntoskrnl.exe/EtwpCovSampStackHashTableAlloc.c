/*
 * XREFs of EtwpCovSampStackHashTableAlloc
 * Callers:
 *     EtwpCovSampCaptureContextStart
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 */

__int64 __fastcall EtwpCovSampStackHashTableAlloc(void **a1, int a2)
{
  unsigned int v3; // ebx
  void *v4; // rcx
  _DWORD *Pool2; // rax
  _DWORD *v7; // rdi

  v3 = 0;
  v4 = *a1;
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'VwtE');
    *a1 = 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(4 * a2 + 24), 'VwtE');
  v7 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, (unsigned int)(4 * a2 + 24));
    v7[5] = a2;
    *(_QWORD *)v7 = 0LL;
    *a1 = v7;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v3;
}
