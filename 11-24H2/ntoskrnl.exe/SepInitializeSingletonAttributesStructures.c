/*
 * XREFs of SepInitializeSingletonAttributesStructures
 * Callers:
 *     SepInitializationPhase1
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlpCreateHashTable
 */

__int64 SepInitializeSingletonAttributesStructures()
{
  PEX_SPIN_LOCK v0; // rax
  unsigned int v1; // ebx
  ULONG_PTR v2; // rax
  _QWORD *Pool2; // rdi
  PVOID v4; // rax
  void *v5; // rsi
  _QWORD *v6; // rax
  PEX_SPIN_LOCK v7; // rcx
  void *v8; // rcx
  ULONG_PTR v9; // rcx

  v0 = SepSingletonGlobal;
  v1 = 0;
  SepSingletonGlobal[1] = 0;
  *((_QWORD *)v0 + 1) = 0LL;
  v0[4] = 0;
  *v0 = 0;
  v2 = SeLuidToIndexMapping;
  *(_QWORD *)SeLuidToIndexMapping = 0LL;
  *(_QWORD *)(v2 + 8) = 0LL;
  if ( (SepTokenSingletonAttributesConfig & 3) == 3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, 'tDeS');
    if ( Pool2 )
    {
      v4 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x600uLL, 'tDeS');
      v5 = v4;
      if ( v4 )
      {
        memset_0(v4, 0, 0x600uLL);
        v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'tDeS');
        v7 = SepSingletonGlobal;
        *((_QWORD *)SepSingletonGlobal + 1) = v6;
        if ( v6 )
        {
          *v6 = v5;
          ++v7[1];
          if ( RtlpCreateHashTable((PVOID *)(SeLuidToIndexMapping + 8), 0x80u, 0, 0) )
          {
            v9 = SeLuidToIndexMapping;
            *(_DWORD *)(SeLuidToIndexMapping + 16) = 64;
            *(_QWORD *)(v9 + 24) = Pool2;
            *Pool2 = 0LL;
            return v1;
          }
        }
        v1 = -1073741801;
        ExFreePoolWithTag(v5, 'tDeS');
      }
      else
      {
        v1 = -1073741801;
      }
      ExFreePoolWithTag(Pool2, 'tDeS');
    }
    else
    {
      v1 = -1073741801;
    }
    v8 = (void *)*((_QWORD *)SepSingletonGlobal + 1);
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 'tDeS');
    }
  }
  return v1;
}
