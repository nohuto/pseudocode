/*
 * XREFs of CmpDelayCloseWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDeleteHive
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpInitializeDelayDerefContext
 *     CmpInitializeThreadInfo
 *     CmpLockKcbExclusive
 *     CmpLockRegistry
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     ExAcquireFastMutex
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 */

_KAFFINITY_EX *__fastcall CmpDelayCloseWorker(__int64 a1)
{
  unsigned int v2; // edi
  _BYTE *v3; // r9
  int v4; // eax
  __int64 v5; // r8
  _QWORD *v6; // rdx
  __int64 v7; // rax
  unsigned int v8; // esi
  _DWORD *v9; // r14
  ULONG_PTR BugCheckParameter4; // rbx
  ULONG_PTR v11; // rbp
  unsigned __int64 *v12; // r15
  __int64 *v13; // rax
  __int64 *v14; // r13
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  unsigned int v17; // ebp
  _BYTE *v18; // rbx
  ULONG_PTR v19; // r15
  __int64 v20; // rax
  __int64 v21; // rbx
  signed __int64 *v22; // r15
  signed __int64 v23; // rax
  signed __int64 v24; // rdx
  signed __int64 v25; // rtt
  __int64 v27; // rdx
  __int128 v28; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v29[232]; // [rsp+40h] [rbp-E8h] BYREF

  v28 = 0LL;
  memset(v29, 0, 72);
  CmpInitializeThreadInfo((_KAFFINITY_EX *)v29);
  CmpAttachToRegistryProcess((PRKAPC_STATE)&v29[24]);
  CmpInitializeDelayDerefContext(&v28);
  CmpLockRegistry();
  if ( a1 )
  {
    goto LABEL_3;
  }
  do
  {
    _InterlockedExchange(&CmpDelayCloseWorkItemActive, 2);
    do
    {
LABEL_3:
      v2 = 0;
      ExAcquireFastMutex(&CmpDelayedCloseTableLock);
      v3 = &v29[88];
      do
      {
        v4 = CmpDelayedCloseElements;
        if ( CmpDelayedCloseElements <= (unsigned int)CmpDelayedCloseSize && (!a1 || !CmpDelayedCloseElements) )
        {
          break;
        }
        v5 = qword_140EF5AA8 - 224;
        if ( *(__int64 **)qword_140EF5AA8 == &CmpDelayedLRUListHead )
        {
          v6 = *(_QWORD **)(qword_140EF5AA8 + 8);
          if ( *v6 == qword_140EF5AA8 )
          {
            continue;
          }
        }
        __fastfail(3u);
        qword_140EF5AA8 = *(_QWORD *)(qword_140EF5AA8 + 8);
        *v6 = &CmpDelayedLRUListHead;
        --qword_140FDB438;
        CmpDelayedCloseElements = v4 - 1;
        *((_QWORD *)v3 - 1) = *(_QWORD *)(v5 + 32);
        *(_QWORD *)v3 = v5;
        v7 = v2++;
        v29[24 * v7 + 96] = 0;
        *((_DWORD *)v3 + 3) = *(_DWORD *)(v5 + 16);
        v3 += 24;
        *(_BYTE *)(v5 + 64) |= 4u;
        *(_QWORD *)(v5 + 224) = &v29[24 * v7 + 96];
      }
      while ( v2 < 4 );
      KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
      v8 = 0;
      if ( v2 )
      {
        v9 = &v29[100];
        do
        {
          BugCheckParameter4 = (unsigned int)*v9;
          v11 = *(_QWORD *)(v9 - 5);
          v12 = (unsigned __int64 *)(*(_QWORD *)(v11 + 1648)
                                   + 24
                                   * ((unsigned int)(*(_DWORD *)(v11 + 1656) - 1) & ((101027
                                                                                    * ((unsigned int)BugCheckParameter4 ^ (*v9 >> 9))) ^ ((unsigned __int64)(101027 * ((unsigned int)BugCheckParameter4 ^ (*v9 >> 9))) >> 9))));
          v13 = KeAbPreAcquire((__int64)v12, 0LL, 0LL);
          v14 = v13;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v12, (char *)v13, (__int64)v12);
          }
          if ( v14 )
          {
            *((_BYTE *)v14 + 10) = 1;
          }
          v12[1] = (unsigned __int64)KeGetCurrentThread();
          _m_prefetchw((const void *)(v11 + 4232));
          v15 = *(_DWORD *)(v11 + 4232);
          do
          {
            if ( !v15 )
            {
              KeBugCheckEx(0x51u, 0x17uLL, v11, 0xCuLL, BugCheckParameter4);
            }
            v16 = v15;
            v15 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 4232), v15 + 1, v15);
          }
          while ( v16 != v15 );
          v17 = v8;
          if ( v8 < v2 )
          {
            v18 = &v29[24 * v8 + 88];
            do
            {
              if ( *((_DWORD *)v18 + 3) == *v9 && *((_QWORD *)v18 - 1) == *(_QWORD *)(v9 - 5) && !v18[8] )
              {
                CmpLockKcbExclusive(*(_QWORD *)v18);
                v19 = 0LL;
                v20 = *(_QWORD *)(*(_QWORD *)v18 + 192LL);
                if ( v20 )
                {
                  v27 = *(_QWORD *)(v20 + 24);
                  if ( v27 )
                  {
                    v19 = *(_QWORD *)(v27 + 16);
                    CmpUnlockKcb(*(_QWORD *)v18);
                    CmpLockKcbExclusive(v19);
                    CmpLockKcbExclusive(*(_QWORD *)v18);
                  }
                }
                CmpCleanUpKcbCacheWithLock(*(_QWORD *)v18, (__int64)&v28);
                CmpUnlockKcb(*(_QWORD *)v18);
                if ( v19 )
                {
                  CmpUnlockKcb(v19);
                }
                v29[24 * v17 + 96] = 1;
              }
              ++v17;
              v18 += 24;
            }
            while ( v17 < v2 );
          }
          v21 = *(_QWORD *)(v9 - 5);
          v22 = (signed __int64 *)(*(_QWORD *)(v21 + 1648)
                                 + 24
                                 * ((unsigned int)(*(_DWORD *)(v21 + 1656) - 1) & ((unsigned int)(101027
                                                                                                * (*v9 ^ (*v9 >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*v9 ^ (*v9 >> 9))) >> 9))));
          v22[1] = 0LL;
          _m_prefetchw(v22);
          v23 = *v22;
          v24 = *v22 - 16;
          if ( (*v22 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
          {
            v24 = 0LL;
          }
          if ( (v23 & 2) != 0 || (v25 = *v22, v25 != _InterlockedCompareExchange64(v22, v24, v23)) )
          {
            ExfReleasePushLock(v22);
          }
          KeAbPostRelease((ULONG_PTR)v22);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 4232), 0xFFFFFFFF) == 1 )
          {
            CmpDeleteHive((_QWORD *)v21);
          }
          ++v8;
          v9 += 6;
        }
        while ( v8 < v2 );
      }
    }
    while ( v2 == 4 );
  }
  while ( !a1 && _InterlockedCompareExchange(&CmpDelayCloseWorkItemActive, 0, 2) != 2 );
  CmpDrainDelayDerefContext(&v28, 0);
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64)&v29[24]);
  return CmCleanupThreadInfo((_KAFFINITY_EX **)v29);
}
