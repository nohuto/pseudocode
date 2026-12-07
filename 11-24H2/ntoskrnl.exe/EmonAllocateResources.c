/*
 * XREFs of EmonAllocateResources
 * Callers:
 *     EmonReserveProfileResourcesEnhanced
 *     EmonReserveProfileResourcesOriginal
 * Callees:
 *     EmonReleaseProfileResourcesInternal
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     HalpPmuReservedResourcesProcessorCallback
 *     HalpQueryMaximumRegisteredProcessorCount
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 */

__int64 __fastcall EmonAllocateResources(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, _QWORD *a6)
{
  __int64 v9; // r13
  __int32 v10; // esi
  int v11; // edi
  int v12; // eax
  size_t v13; // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  KIRQL v16; // al
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-48h] BYREF

  HIDWORD(v20) = 0;
  v9 = a1;
  *a6 = -1LL;
  v10 = 1;
  if ( a4 )
  {
    v10 = _InterlockedExchange(&EmonPebsInUse, 1);
    if ( v10 )
    {
      return (unsigned int)-1073741670;
    }
    a1 = *(unsigned int *)(a4 + 8);
    v12 = EmonPebsEntrySize;
    if ( (_DWORD)a1 )
    {
      v12 = *(_DWORD *)(a4 + 8);
    }
    EmonPebsEntrySizeInUse = v12;
  }
  v13 = 80 * (unsigned int)HalpQueryMaximumRegisteredProcessorCount(a1, a2, a3, a4) + 112;
  v14 = (_QWORD *)HalpMmAllocCtxAlloc(v13, v13);
  v15 = v14;
  if ( !v14 )
  {
    v11 = -1073741801;
LABEL_16:
    if ( a4 && !v10 )
    {
      EmonPebsEntrySizeInUse = 0;
      EmonPebsInUse = 0;
    }
    return (unsigned int)v11;
  }
  memset_0(v14, 0, v13);
  v15[2] = a2;
  if ( a4 )
  {
    v15[3] = *(_QWORD *)a4;
  }
  v11 = HalpPmuReservedResourcesProcessorCallback(
          a3,
          (__int64)EmonMarkCountersReserved,
          (__int64)&v20,
          (__int64)v15,
          a5,
          (__int64)v15,
          v9,
          a4);
  if ( v11 < 0 )
  {
    EmonReleaseProfileResourcesInternal((__int64)v15);
    HalpMmAllocCtxFree(v18, (__int64)v15);
    goto LABEL_16;
  }
  v16 = KeAcquireSpinLockRaiseToDpc(&EmonReservedResourcesLock);
  v17 = (_QWORD *)qword_140F90128;
  if ( *(__int64 **)qword_140F90128 != &EmonReservedResourcesList )
  {
    __fastfail(3u);
  }
  *v15 = &EmonReservedResourcesList;
  v15[1] = v17;
  *v17 = v15;
  qword_140F90128 = (__int64)v15;
  KeReleaseSpinLock(&EmonReservedResourcesLock, v16);
  *a6 = v15;
  return (unsigned int)v11;
}
