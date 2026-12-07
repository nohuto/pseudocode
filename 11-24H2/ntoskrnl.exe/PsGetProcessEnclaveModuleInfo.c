/*
 * XREFs of PsGetProcessEnclaveModuleInfo
 * Callers:
 *     DbgkpPostModuleMessages
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MmGetEnclaveModuleList
 *     PsFreeEnclaveModuleInfo
 */

__int64 __fastcall PsGetProcessEnclaveModuleInfo(__int64 a1, char **a2, unsigned int *a3)
{
  unsigned __int64 *v3; // rbp
  int EnclaveModuleList; // r12d
  unsigned int v5; // r14d
  char *Pool2; // r13
  int v7; // esi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v10; // rax
  __int64 *v11; // rdi
  __int64 v12; // r8
  _QWORD **v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // r15
  _QWORD *v16; // rsi
  _QWORD *v17; // rdi
  int v19; // [rsp+60h] [rbp+8h]

  v3 = (unsigned __int64 *)(a1 + 1624);
  EnclaveModuleList = 0;
  v19 = 0;
  v5 = 0;
  Pool2 = 0LL;
  v7 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = KeAbPreAcquire(a1 + 1624, 0LL, 0LL);
  v11 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, (char *)v10, (__int64)v3);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  v12 = *(_QWORD *)(a1 + 1608);
  if ( v12 )
  {
    v13 = *(_QWORD ***)(v12 + 8);
    v14 = v13;
    while ( v14 )
    {
      v14 = (_QWORD *)*v14;
      if ( ((unsigned __int8)v14 & 1) != 0 )
      {
        break;
      }
LABEL_13:
      if ( !v14 )
      {
        goto LABEL_15;
      }
      ++v5;
    }
    for ( ++v13;
          (unsigned __int64)v13 < *(_QWORD *)(v12 + 8) + 8 * ((unsigned __int64)*(unsigned int *)(v12 + 4) >> 5);
          ++v13 )
    {
      v14 = *v13;
      if ( ((unsigned __int8)*v13 & 1) == 0 )
      {
        goto LABEL_13;
      }
    }
LABEL_15:
    if ( v5 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v5, 'VESP');
      if ( Pool2 )
      {
        v15 = *(_QWORD *)(a1 + 1608);
        v16 = *(_QWORD **)(v15 + 8);
        v17 = v16;
        while ( v17 )
        {
          v17 = (_QWORD *)*v17;
          if ( ((unsigned __int8)v17 & 1) != 0 )
          {
            break;
          }
LABEL_25:
          if ( v17 )
          {
            EnclaveModuleList = MmGetEnclaveModuleList(v17[4], &Pool2[16 * v19], (unsigned int *)&Pool2[16 * v19 + 8]);
            if ( EnclaveModuleList >= 0 && ++v19 < v5 )
            {
              continue;
            }
          }
          goto LABEL_28;
        }
        for ( ++v16;
              (unsigned __int64)v16 < *(_QWORD *)(v15 + 8) + 8 * ((unsigned __int64)*(unsigned int *)(v15 + 4) >> 5);
              ++v16 )
        {
          v17 = (_QWORD *)*v16;
          if ( (*v16 & 1) == 0 )
          {
            goto LABEL_25;
          }
        }
LABEL_28:
        v7 = v19;
      }
      else
      {
        EnclaveModuleList = -1073741801;
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveCriticalRegion();
  if ( EnclaveModuleList < 0 )
  {
    PsFreeEnclaveModuleInfo(Pool2, v7);
  }
  else
  {
    *a2 = Pool2;
    *a3 = v5;
  }
  return (unsigned int)EnclaveModuleList;
}
