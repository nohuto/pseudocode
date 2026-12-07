/*
 * XREFs of PsAdjustBasicEnclaveThreadList
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PspFindVsmEnclaveThread
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall PsAdjustBasicEnclaveThreadList(__int64 a1, unsigned __int64 a2, int a3)
{
  _QWORD *v3; // rdi
  _QWORD *Pool2; // rax
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v10; // rax
  __int64 *v11; // rbp
  _QWORD **v12; // r14
  _QWORD *v13; // rdi
  int VsmEnclaveThread; // eax
  _QWORD *v15; // rsi
  bool v16; // r8
  _QWORD *v17; // rax

  v3 = 0LL;
  if ( a3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'tEsP');
    v3 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    *((_DWORD *)Pool2 + 9) = 0;
    Pool2[3] = a2;
    *((_DWORD *)Pool2 + 8) = a3;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = KeAbPreAcquire(a1 + 112, 0LL, 0LL);
  v11 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 112), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 112), (char *)v10, a1 + 112);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  v12 = (_QWORD **)(a1 + 104);
  if ( !a3 )
  {
    v13 = *v12;
    while ( v13 )
    {
      VsmEnclaveThread = PspFindVsmEnclaveThread(a2, (__int64)v13);
      if ( VsmEnclaveThread >= 0 )
      {
        if ( VsmEnclaveThread <= 0 )
        {
          break;
        }
        v13 = (_QWORD *)v13[1];
      }
      else
      {
        v13 = (_QWORD *)*v13;
      }
    }
    RtlAvlRemoveNode((unsigned __int64 *)(a1 + 104), (__int64)v13);
    goto LABEL_25;
  }
  v15 = *v12;
  v16 = 0;
  if ( !*v12 )
  {
    goto LABEL_24;
  }
  while ( (int)PspFindVsmEnclaveThread(a2, (__int64)v15) >= 0 )
  {
    v17 = (_QWORD *)v15[1];
    if ( !v17 )
    {
      v16 = 1;
      goto LABEL_24;
    }
LABEL_22:
    v15 = v17;
  }
  v17 = (_QWORD *)*v15;
  if ( *v15 )
  {
    goto LABEL_22;
  }
  v16 = 0;
LABEL_24:
  RtlAvlInsertNodeEx((unsigned __int64 *)(a1 + 104), (unsigned __int64)v15, v16, v3);
  v13 = 0LL;
LABEL_25:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 112), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 112));
  }
  KeAbPostRelease(a1 + 112);
  KeLeaveCriticalRegion();
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  return 0LL;
}
