/*
 * XREFs of CcFlushCachePriv
 * Callers:
 *     CcCoherencyFlushAndPurgeCache
 *     CcFlushCache
 *     CcFlushCacheToLsn
 *     CcMapAndCopyInToCache
 *     CcZeroData
 *     CcZeroEndOfLastPage
 *     MiFlushDataSection
 * Callees:
 *     CcFlushCacheAcquireRange
 *     CcFlushCacheOneRange
 *     CcFlushCachePostProcess
 *     CcFlushCachePostProcessOneRange
 *     CcFlushCachePreProcess
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     ExpAllocatePoolWithTagFromNode
 *     KeQueryPerformanceCounter
 *     memset_0
 *     VfHandlePoolAlloc
 */

void __fastcall CcFlushCachePriv(const void *a1, __int64 a2, int a3, _QWORD *a4, char a5, __int128 *a6, __int64 a7)
{
  __int128 *v7; // rdi
  unsigned int v12; // edx
  ULONG_PTR v13; // r9
  void *PoolWithTagFromNode; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-38h] BYREF
  __int128 v18; // [rsp+50h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v7 = &v18;
  if ( a6 )
  {
    v7 = a6;
  }
  v18 = 0LL;
  if ( a7 )
  {
    v15 = a7;
  }
  else
  {
    ExtendedParameters = 0LL;
    v12 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
    if ( (ExpPoolFlags & 8) != 0 )
    {
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      ExtendedParameters.PreferredNode = 32;
      PoolWithTagFromNode = (void *)VfHandlePoolAlloc(
                                      NonPagedPool,
                                      POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                      0x110uLL,
                                      'BWcC',
                                      LowPoolPriority,
                                      &ExtendedParameters,
                                      1u,
                                      retaddr);
    }
    else
    {
      v13 = v12;
      LODWORD(v13) = v12 | 0x80000000;
      PoolWithTagFromNode = (void *)ExpAllocatePoolWithTagFromNode(0x42uLL, 0x110uLL, 0x42576343uLL, v13);
    }
    v15 = (__int64)PoolWithTagFromNode;
    if ( !PoolWithTagFromNode )
    {
      *(_DWORD *)v7 = -1073741670;
      return;
    }
    memset_0(PoolWithTagFromNode, 0, 0x110uLL);
  }
  *(_BYTE *)(v15 + 108) = a5;
  *(_QWORD *)(v15 + 96) = a2;
  *(_DWORD *)(v15 + 104) = a3;
  *(_QWORD *)(v15 + 112) = v7;
  *(_QWORD *)(v15 + 24) = a1;
  *(_QWORD *)(v15 + 72) = 0LL;
  if ( a4 )
  {
    *(_QWORD *)(v15 + 80) = *a4;
    *(_QWORD *)(v15 + 88) = v15 + 80;
  }
  if ( CcFlushCachePreProcess(v15) )
  {
    if ( *(_BYTE *)(v15 + 132) )
    {
      *(_QWORD *)(v15 + 96) = 0LL;
    }
    v16 = *(_QWORD *)(v15 + 16);
    if ( v16 && (*(_DWORD *)(v16 + 152) & 0x4000000) == 0 )
    {
      do
      {
        if ( !CcFlushCacheAcquireRange(v15) )
        {
          break;
        }
        CcFlushCacheOneRange((__int64 *)v15);
      }
      while ( CcFlushCachePostProcessOneRange(v15) );
      if ( *(_QWORD *)(v15 + 232) && *(_DWORD *)(v15 + 248) )
      {
        *(LARGE_INTEGER *)(v15 + 240) = KeQueryPerformanceCounter(0LL);
      }
    }
    CcFlushCachePostProcess(v15);
  }
  else
  {
    DbgPrintEx(
      0x7Fu,
      3u,
      "[%04x:%04x]CcFlushCachePriv: PreProcess returned FALSE, nothing to do (SOP=%p, IoStatus=0x%x)\n",
      LODWORD(KeGetCurrentThread()[1].CycleTime),
      KeGetCurrentThread()[1].CurrentRunTime,
      a1,
      *(_DWORD *)v7);
  }
  if ( v15 != a7 )
  {
    ExFreePoolWithTag((PVOID)v15, 'BWcC');
  }
}
