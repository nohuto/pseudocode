/*
 * XREFs of PpmInitHeteroEngine
 * Callers:
 *     PoInitHeteroDetection
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryMaximumProcessorCountEx
 */

__int64 PpmInitHeteroEngine()
{
  _QWORD *v0; // rdi
  ULONG MaximumProcessorCount; // eax
  SIZE_T v2; // rbx
  SIZE_T v3; // r15
  _QWORD *Pool2; // rsi
  unsigned int v5; // ebx
  PVOID v6; // r14
  unsigned int v7; // r12d
  PVOID v8; // rax
  PVOID v9; // rbp
  PVOID v10; // rax
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  int v15; // eax

  v0 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v2 = MaximumProcessorCount;
  v3 = 4 * PpmHeteroWorkloadClasses * MaximumProcessorCount + 24;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'pMPP');
  if ( Pool2 )
  {
    v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2, 'pMPP');
    if ( !v6 )
    {
      goto LABEL_8;
    }
    v7 = 2 * PpmHeteroWorkloadClasses;
    v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(2 * PpmHeteroWorkloadClasses), 'pMPP');
    if ( !v8 )
    {
      goto LABEL_8;
    }
    Pool2[1] = v6;
    Pool2[2] = v8;
    *((_DWORD *)Pool2 + 1) = PpmHeteroWorkloadClasses;
    *(_DWORD *)Pool2 = v2;
    v0 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'pMPP');
    if ( v0
      && (v9 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2, 'pMPP')) != 0LL
      && (v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'pMPP')) != 0LL )
    {
      v0[1] = v9;
      v0[2] = v10;
      v15 = PpmHeteroWorkloadClasses;
      *(_DWORD *)v0 = v2;
      v5 = 0;
      *((_DWORD *)v0 + 1) = v15;
      *(_QWORD *)&KeNumberProcessorsGroup0[1] = Pool2;
      PpmHeteroCapabilityTest = (__int64)v0;
    }
    else
    {
LABEL_8:
      v11 = (void *)Pool2[2];
      v5 = -1073741670;
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 'pMPP');
        Pool2[2] = 0LL;
      }
      v12 = (void *)Pool2[1];
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 'pMPP');
        Pool2[1] = 0LL;
      }
      ExFreePoolWithTag(Pool2, 'pMPP');
      if ( v0 )
      {
        v13 = (void *)v0[2];
        if ( v13 )
        {
          ExFreePoolWithTag(v13, 'pMPP');
          v0[2] = 0LL;
        }
        v14 = (void *)v0[1];
        if ( v14 )
        {
          ExFreePoolWithTag(v14, 'pMPP');
          v0[1] = 0LL;
        }
        ExFreePoolWithTag(v0, 'pMPP');
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
