/*
 * XREFs of EtwpCovSampProcessAddModule
 * Callers:
 *     EtwpCovSampImageNotify
 * Callees:
 *     EtwpCovSampModuleReference
 *     EtwpCovSampProcessRemoveModule
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     PsReferenceSiloContext
 */

__int64 __fastcall EtwpCovSampProcessAddModule(__int64 a1, PVOID *a2, __int64 a3, unsigned __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v5; // rsi
  PVOID Pool2; // rbp
  __int64 *v11; // rax
  __int64 *v12; // r14
  unsigned int v13; // esi
  unsigned int i; // r12d
  unsigned int v15; // eax
  unsigned int v16; // ecx
  unsigned int v17; // r15d
  unsigned int v18; // r15d
  struct _KTHREAD *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // r14
  const void *v22; // rdx
  void *v23; // rax
  _QWORD *v24; // rsi

  CurrentThread = KeGetCurrentThread();
  v5 = (unsigned __int64 *)(a1 + 8);
  --CurrentThread->KernelApcDisable;
  Pool2 = 0LL;
  v11 = KeAbPreAcquire(a1 + 8, 0LL, 0LL);
  v12 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v5, (char *)v11, (__int64)v5);
  }
  if ( v12 )
  {
    *((_BYTE *)v12 + 10) = 1;
  }
  *(_QWORD *)(a1 + 16) = KeGetCurrentThread();
  if ( !*(_QWORD *)a1 )
  {
    PsReferenceSiloContext(*a2);
    *(_QWORD *)a1 = a2;
  }
  if ( (*(_DWORD *)(a3 + 120) & 0x110000) != 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= 0x14 )
      {
        v13 = -1073741823;
        goto LABEL_35;
      }
      v15 = EtwpCovSampProcessRemoveModule(a1, a4, *(_QWORD *)(a3 + 40));
      v16 = *(_DWORD *)(a1 + 32);
      v17 = *(_DWORD *)(a1 + 36);
      if ( v16 < v17 )
      {
        break;
      }
      if ( v17 )
      {
        v18 = 2 * v17;
      }
      else
      {
        v18 = 16;
      }
      *(_QWORD *)(a1 + 16) = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v5);
      }
      KeAbPostRelease((ULONG_PTR)v5);
      KeLeaveCriticalRegion();
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'VwtE');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v18, 'VwtE');
      if ( !Pool2 )
      {
        v13 = -1073741670;
        goto LABEL_35;
      }
      v19 = KeGetCurrentThread();
      --v19->KernelApcDisable;
      v20 = KeAbPreAcquire((__int64)v5, 0LL, 0LL);
      v21 = v20;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v5, (char *)v20, (__int64)v5);
      }
      if ( v21 )
      {
        *((_BYTE *)v21 + 10) = 1;
      }
      *(_QWORD *)(a1 + 16) = KeGetCurrentThread();
      if ( v18 > *(_DWORD *)(a1 + 36) )
      {
        v22 = *(const void **)(a1 + 24);
        if ( v22 )
        {
          memmove(Pool2, v22, 16LL * *(unsigned int *)(a1 + 32));
        }
        v23 = *(void **)(a1 + 24);
        *(_QWORD *)(a1 + 24) = Pool2;
        Pool2 = v23;
        *(_DWORD *)(a1 + 36) = v18;
      }
    }
    v24 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v15);
    if ( v16 > v15 )
    {
      memmove(v24 + 2, (const void *)(*(_QWORD *)(a1 + 24) + 16LL * v15), 16LL * (v16 - v15));
    }
    ++*(_DWORD *)(a1 + 32);
    *v24 = a4 + *(_QWORD *)(a3 + 40);
    EtwpCovSampModuleReference(*(_QWORD *)a1, a3);
    v24[1] = a3;
  }
  else
  {
    EtwpCovSampProcessRemoveModule(a1, a4, *(_QWORD *)(a3 + 40));
  }
  v13 = 0;
LABEL_35:
  if ( *(struct _KTHREAD **)(a1 + 16) == KeGetCurrentThread() )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 8));
    }
    KeAbPostRelease(a1 + 8);
    KeLeaveCriticalRegion();
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'VwtE');
  }
  return v13;
}
