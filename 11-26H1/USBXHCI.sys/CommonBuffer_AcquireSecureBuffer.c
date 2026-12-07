/*
 * XREFs of CommonBuffer_AcquireSecureBuffer
 * Callers:
 *     XilCommonBuffer_AcquireBufferEx
 *     XilEndpoint_AllocateStreamContextArray
 * Callees:
 *     memset
 *     SecureDmaEnabler_AllocateCommonBufferPage
 */

void ***__fastcall CommonBuffer_AcquireSecureBuffer(__int64 a1, unsigned int a2, void **a3, int a4)
{
  void ***Pool2; // rax
  void ***v9; // rbx
  void ***v10; // rsi
  void **v11; // rcx

  Pool2 = (void ***)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'ICHX');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  v10 = Pool2 + 13;
  if ( (int)SecureDmaEnabler_AllocateCommonBufferPage(*(_QWORD **)(*(_QWORD *)a1 + 104LL), 0LL, a2, Pool2 + 13, 0LL) < 0 )
  {
    ExFreePoolWithTag(v9, 'ICHX');
    return 0LL;
  }
  memset(**v10, 0, a2);
  v11 = *v10;
  v9[2] = (void **)**v10;
  v9[3] = (void **)v11[1];
  *((_DWORD *)v9 + 10) = a2;
  *((_DWORD *)v9 + 11) = a2;
  *((_DWORD *)v9 + 16) = a4;
  v9[9] = a3;
  *((_DWORD *)v9 + 20) = 3;
  return v9;
}
