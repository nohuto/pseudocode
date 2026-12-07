/*
 * XREFs of EtwpCovSampHashMakeRoomAndAcquireLock
 * Callers:
 *     EtwpCovSampContextAddSamples
 * Callees:
 *     EtwpCoverageSamplerAllocateTable
 *     EtwpCoverageSamplerFreeTable
 *     EtwpCovSampHashLookupInTable
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 */

__int64 __fastcall EtwpCovSampHashMakeRoomAndAcquireLock(ULONG_PTR BugCheckParameter2, int a2, _QWORD *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *Table; // rdi
  __int64 *v8; // rax
  __int64 *v9; // rsi
  unsigned int v10; // r15d
  __int64 v11; // rcx
  int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned int v16; // ebp
  struct _KTHREAD *v17; // rax
  __int64 *v18; // rax
  __int64 *v19; // rsi
  __int64 *v20; // rsi
  unsigned int v21; // r8d
  unsigned int v22; // eax
  _QWORD *v23; // rcx
  struct _KTHREAD *v24; // rax
  __int64 *v25; // rax
  __int64 *v26; // rdi
  __int64 *v27; // rcx
  __int64 **v28; // rax
  _QWORD *v29; // rdx
  _QWORD *v30; // rax
  __int64 v31; // rbp
  __int64 v32; // rax
  _QWORD *v33; // r14
  _QWORD *v35; // [rsp+50h] [rbp+8h] BYREF

  v35 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Table = 0LL;
  --CurrentThread->KernelApcDisable;
  v8 = KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL);
  v9 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, (char *)v8, BugCheckParameter2);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 10) = 1;
  }
  v10 = 0;
  *(_QWORD *)(BugCheckParameter2 + 8) = KeGetCurrentThread();
  while ( 1 )
  {
    v11 = *(_QWORD *)(BugCheckParameter2 + 1664);
    v12 = *(_DWORD *)(v11 + 16);
    v13 = *(_DWORD *)(v11 + 20);
    v14 = a2 + v12;
    if ( v14 < (7 * v13) >> 3 )
    {
LABEL_7:
      if ( !Table )
      {
        goto LABEL_8;
      }
      goto LABEL_30;
    }
    v16 = *(_DWORD *)(BugCheckParameter2 + 40);
    if ( v13 < v16 )
    {
      if ( !v13 )
      {
        v13 = *(_DWORD *)(BugCheckParameter2 + 36);
        goto LABEL_34;
      }
      do
      {
        v13 *= 2;
LABEL_34:
        ;
      }
      while ( (7 * v13) >> 3 < v14 );
      if ( v13 >= v16 )
      {
        v13 = *(_DWORD *)(BugCheckParameter2 + 40);
      }
      v16 = v13;
    }
    else if ( *(_DWORD *)(BugCheckParameter2 + 1696) >= *(_DWORD *)(BugCheckParameter2 + 44) )
    {
      goto LABEL_7;
    }
    *(_QWORD *)(BugCheckParameter2 + 8) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
    if ( Table )
    {
      EtwpCoverageSamplerFreeTable(Table);
    }
    Table = EtwpCoverageSamplerAllocateTable(v16);
    if ( !Table )
    {
      goto LABEL_8;
    }
    v17 = KeGetCurrentThread();
    --v17->KernelApcDisable;
    v18 = KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL);
    v19 = v18;
    if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, (char *)v18, BugCheckParameter2);
    }
    if ( v19 )
    {
      *((_BYTE *)v19 + 10) = 1;
    }
    *(_QWORD *)(BugCheckParameter2 + 8) = KeGetCurrentThread();
    v20 = *(__int64 **)(BugCheckParameter2 + 1664);
    v21 = *((_DWORD *)v20 + 5);
    if ( a2 + *((_DWORD *)v20 + 4) < (7 * v21) >> 3 )
    {
      goto LABEL_30;
    }
    if ( v21 >= v16 )
    {
      break;
    }
    *(_QWORD *)(BugCheckParameter2 + 1664) = Table;
    Table = v20;
    v27 = (__int64 *)*v20;
    if ( *(__int64 **)(*v20 + 8) != v20 )
    {
      goto LABEL_25;
    }
    v28 = (__int64 **)v20[1];
    if ( *v28 != v20 )
    {
      goto LABEL_25;
    }
    *v28 = v27;
    v27[1] = (__int64)v28;
    v29 = *(_QWORD **)(BugCheckParameter2 + 1688);
    v30 = *(_QWORD **)(BugCheckParameter2 + 1664);
    if ( *v29 != BugCheckParameter2 + 1680 )
    {
      goto LABEL_25;
    }
    *v30 = BugCheckParameter2 + 1680;
    v31 = 0LL;
    v30[1] = v29;
    *v29 = v30;
    *(_QWORD *)(BugCheckParameter2 + 1688) = v30;
    for ( *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 1664) + 16LL) = *((_DWORD *)v20 + 4);
          (unsigned int)v31 < *((_DWORD *)v20 + 5);
          v31 = (unsigned int)(v31 + 1) )
    {
      v32 = v20[3];
      v33 = (_QWORD *)(v32 + 8 * v31);
      if ( *v33 )
      {
        EtwpCovSampHashLookupInTable(*(_QWORD *)(BugCheckParameter2 + 1664), (unsigned __int8 *)(v32 + 8 * v31), &v35);
        *v35 = *v33;
        if ( (*((_DWORD *)v20 + 4))-- == 1 )
        {
          break;
        }
      }
    }
    if ( v10 >= 0x14 )
    {
      goto LABEL_7;
    }
    ++v10;
  }
  v22 = *(_DWORD *)(BugCheckParameter2 + 1696);
  if ( v22 >= *(_DWORD *)(BugCheckParameter2 + 44) )
  {
LABEL_30:
    *a3 = Table;
    goto LABEL_8;
  }
  *(_QWORD *)(BugCheckParameter2 + 1664) = Table;
  *(_DWORD *)(BugCheckParameter2 + 1696) = v22 + 1;
  v23 = *(_QWORD **)(BugCheckParameter2 + 1688);
  if ( *v23 != BugCheckParameter2 + 1680 )
  {
LABEL_25:
    __fastfail(3u);
  }
  *Table = BugCheckParameter2 + 1680;
  Table[1] = v23;
  *v23 = Table;
  *(_QWORD *)(BugCheckParameter2 + 1688) = Table;
  if ( *(_DWORD *)(BugCheckParameter2 + 1696) == 2 )
  {
    KeSetEvent(*(PRKEVENT *)(BugCheckParameter2 + 1672), 0, 0);
  }
LABEL_8:
  if ( *(struct _KTHREAD **)(BugCheckParameter2 + 8) != KeGetCurrentThread() )
  {
    v24 = KeGetCurrentThread();
    --v24->KernelApcDisable;
    v25 = KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL);
    v26 = v25;
    if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, (char *)v25, BugCheckParameter2);
    }
    if ( v26 )
    {
      *((_BYTE *)v26 + 10) = 1;
    }
    *(_QWORD *)(BugCheckParameter2 + 8) = KeGetCurrentThread();
  }
  return *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 1664) + 16LL) < (unsigned int)(7
                                                                                   * *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 1664)
                                                                                               + 20LL)) >> 3
       ? ((unsigned int)(7 * *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 1664) + 20LL)) >> 3)
       - *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 1664) + 16LL)
       : 0;
}
