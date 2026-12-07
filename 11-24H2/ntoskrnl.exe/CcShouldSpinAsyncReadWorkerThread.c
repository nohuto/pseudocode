/*
 * XREFs of CcShouldSpinAsyncReadWorkerThread
 * Callers:
 *     CcAsyncReadWorker
 *     CcPostWorkQueueAsyncRead
 * Callees:
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

char __fastcall CcShouldSpinAsyncReadWorkerThread(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned int a4)
{
  __int64 v4; // r12
  __int64 v6; // r15
  __int64 v8; // r9
  unsigned __int64 *v9; // rbx
  char v10; // di
  _QWORD **v11; // rsi
  unsigned int i; // ecx
  __int64 *v14; // rax
  __int64 *v15; // rbp
  signed __int64 v16; // r9
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  signed __int64 v19; // rax
  signed __int64 v20; // rdx
  unsigned __int64 v21; // rtt

  v4 = a2[2];
  v6 = a4;
  v8 = a2[35] + 404LL * a4;
  v9 = (unsigned __int64 *)(v4 + 1160);
  v10 = 1;
  v11 = (_QWORD **)(a2[29] + 16LL * (unsigned int)v6);
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v9 = (unsigned __int64 *)(a1 + 1224);
  }
  for ( i = 0; i < CcMaxAsyncReadWorkerThreads; ++i )
  {
    if ( *(_DWORD *)(v8 + 4LL * i) <= 0x3Eu )
    {
      return 0;
    }
  }
  if ( a3 )
  {
    *a3 = 0LL;
    v14 = KeAbPreAcquire((__int64)v9, 0LL, 0LL);
    v15 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v9, (char *)v14, (__int64)v9);
    }
    v16 = 0LL;
    if ( v15 )
    {
      *((_BYTE *)v15 + 10) = 1;
    }
    v17 = *v11;
    if ( *v11 != v11 )
    {
      if ( (_QWORD **)v17[1] != v11 || (v18 = (_QWORD *)*v17, *(_QWORD **)(*v17 + 8LL) != v17) )
      {
        __fastfail(3u);
      }
      *v11 = v18;
      v18[1] = v11;
      *a3 = v17;
      ++*(_DWORD *)(a2[30] + 4 * v6);
      CcReferencePartitionAndPrivateVolumeCacheMap(a1, v4);
    }
    _m_prefetchw(v9);
    v19 = *v9;
    v20 = *v9 - 16;
    if ( (*v9 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v20 = v16;
    }
    if ( (v19 & 2) != 0 || (v21 = *v9, v21 != _InterlockedCompareExchange64((volatile signed __int64 *)v9, v20, v19)) )
    {
      ExfReleasePushLock(v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    if ( !*a3 )
    {
      _InterlockedAdd(&CcDbgFoundAsyncReadThreadListEmpty, 1u);
    }
  }
  return v10;
}
