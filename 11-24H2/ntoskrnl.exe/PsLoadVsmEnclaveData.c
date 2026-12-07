/*
 * XREFs of PsLoadVsmEnclaveData
 * Callers:
 *     MiLoadDataIntoVsmEnclave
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
 *     VslLoadEnclaveData
 */

__int64 __fastcall PsLoadVsmEnclaveData(__int64 a1, unsigned __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  bool v5; // di
  _QWORD *Pool2; // rsi
  int v12; // eax
  unsigned int v13; // r12d
  struct _KTHREAD *CurrentThread; // rcx
  __int64 *v15; // rax
  __int64 *v16; // rbp
  _QWORD *v17; // r14
  _QWORD *v18; // rax
  int v19; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0;
  v19 = 0;
  if ( a3 == 4 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'tEsP');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  else
  {
    Pool2 = 0LL;
  }
  v12 = VslLoadEnclaveData(*(_QWORD *)(a1 + 24), a2, a3, a4, a5, &v19);
  v13 = v12;
  if ( Pool2 )
  {
    if ( v12 < 0 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
      *((_DWORD *)Pool2 + 8) = v19;
      Pool2[3] = a2;
      *((_DWORD *)Pool2 + 9) = 0;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v15 = KeAbPreAcquire(a1 + 112, 0LL, 0LL);
      v16 = v15;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 112), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 112), (char *)v15, a1 + 112);
      }
      if ( v16 )
      {
        *((_BYTE *)v16 + 10) = 1;
      }
      v17 = *(_QWORD **)(a1 + 104);
      if ( v17 )
      {
        while ( 1 )
        {
          if ( (int)PspFindVsmEnclaveThread(a2, (__int64)v17) < 0 )
          {
            v18 = (_QWORD *)*v17;
            if ( !*v17 )
            {
              break;
            }
          }
          else
          {
            v18 = (_QWORD *)v17[1];
            if ( !v18 )
            {
              v5 = 1;
              break;
            }
          }
          v17 = v18;
        }
      }
      RtlAvlInsertNodeEx((unsigned __int64 *)(a1 + 104), (unsigned __int64)v17, v5, Pool2);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 112), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 112));
      }
      KeAbPostRelease(a1 + 112);
      KeLeaveCriticalRegion();
    }
  }
  return v13;
}
