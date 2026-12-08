/*
 * XREFs of KeQueryEffectivePriorityThread
 * Callers:
 *     <none>
 * Callees:
 *     KeWakeAddressAll
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadLockRaiseToDpc
 *     KiQueryEffectivePriorityThread
 *     KiQueryEffectivePriorityThreadWithStateLock
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadLockLowerIrql
 *     KiReleaseThreadStateLock
 *     KiUpdateVpBackingThreadPriorityOnPriorityQuery
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall KeQueryEffectivePriorityThread(struct _KTHREAD *a1)
{
  unsigned int EffectivePriorityThreadWithStateLock; // edi
  unsigned int Priority; // eax
  volatile unsigned __int8 State; // r15
  struct _KPRCB *v6; // rsi
  volatile __int64 *v7; // r12
  unsigned __int64 v8; // rcx
  __int64 v9; // r14
  char v10; // al
  __int64 NextProcessor; // r14
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rdx
  bool v16; // zf
  unsigned __int8 v17; // dl
  __int128 v18; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 v19; // [rsp+80h] [rbp+40h] BYREF
  __int64 v20; // [rsp+88h] [rbp+48h] BYREF

  if ( (*((_DWORD *)&a1->0 + 1) & 0x400000) != 0 )
  {
    KiUpdateVpBackingThreadPriorityOnPriorityQuery((ULONG_PTR)a1);
  }
  if ( (KiVelocityFlags & 0x2000000) == 0 )
  {
    return (unsigned int)KiQueryEffectivePriorityThread(a1, 0LL);
  }
  if ( (unsigned int)KiVelocityEffectivePriorityNotAlwaysRankBiasedVariant > 1 )
  {
    if ( KiVelocityEffectivePriorityNotAlwaysRankBiasedVariant == 2 )
    {
      return (unsigned __int8)a1->Priority;
    }
    return (unsigned int)KiQueryEffectivePriorityThread(a1, 0LL);
  }
  Priority = (unsigned __int8)a1->Priority;
  v19 = 0;
  EffectivePriorityThreadWithStateLock = Priority;
  v18 = 0LL;
  if ( Priority >= 0x10 || !a1->SchedulingGroup )
  {
    return EffectivePriorityThreadWithStateLock;
  }
  v20 = 0LL;
  KiAcquireThreadLockRaiseToDpc(a1, &v19);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        State = a1->State;
        v6 = 0LL;
        v7 = 0LL;
        v8 = (unsigned int)State - 1;
        if ( State == 1 )
        {
          break;
        }
        if ( State == 2 )
        {
LABEL_25:
          NextProcessor = a1->NextProcessor;
          if ( (int)NextProcessor >= 0 )
          {
            v6 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + NextProcessor);
            KiAcquirePrcbLocksForIsolationUnit(v6, 0, (unsigned __int64 *)&v20);
            if ( a1 == v6->CurrentThread )
            {
              goto LABEL_20;
            }
            if ( a1->WaitBlockFill6[68] == 2 && a1->NextProcessor == (_DWORD)NextProcessor )
            {
              __fastfail(0x4Au);
            }
            goto LABEL_30;
          }
        }
        else
        {
          v8 = (unsigned int)State - 3;
          if ( State != 3 )
          {
            if ( State != 5 )
            {
              goto LABEL_20;
            }
            v10 = a1->WaitRegister.Flags & 7;
            if ( v10 == 1 || (unsigned __int8)(v10 - 3) <= 3u )
            {
              goto LABEL_20;
            }
            State = 2;
            goto LABEL_25;
          }
          v9 = a1->NextProcessor;
          if ( (int)v9 >= 0 )
          {
            v6 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v9);
            KiAcquirePrcbLocksForIsolationUnit(v6, 0, (unsigned __int64 *)&v20);
            if ( a1 == v6->NextThread )
            {
              goto LABEL_20;
            }
            if ( a1->WaitBlockFill6[68] == 3 && a1->NextProcessor == (_DWORD)v9 )
            {
              __fastfail(0x1Eu);
            }
            goto LABEL_30;
          }
        }
      }
      v12 = a1->NextProcessor;
      if ( (int)v12 < 0 )
      {
        break;
      }
      v6 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v12);
      KiAcquirePrcbLocksForIsolationUnit(v6, 0, (unsigned __int64 *)&v20);
      if ( a1->WaitBlockFill6[68] == 1 && a1->NextProcessor == (_DWORD)v12 )
      {
        goto LABEL_20;
      }
LABEL_30:
      KiReleasePrcbLocksForIsolationUnit(&v20);
    }
    v14 = (unsigned int)v12;
    LODWORD(v14) = v12 & 0x7FFFFFFF;
    v7 = *(volatile __int64 **)(*((_QWORD *)&KiProcessorBlock + v14) + 36424LL);
    *((_QWORD *)&v18 + 1) = v7;
    *(_QWORD *)&v18 = 0LL;
    v15 = (_QWORD *)_InterlockedExchange64(v7, (__int64)&v18);
    if ( v15 )
    {
      KxWaitForLockOwnerShip((__int64)&v18, v15);
    }
    if ( a1->WaitBlockFill6[68] == 1 && a1->NextProcessor == (_DWORD)v12 )
    {
      break;
    }
    _m_prefetchw(&v18);
    v13 = v18;
    if ( (_QWORD)v18 )
    {
LABEL_47:
      *(_QWORD *)&v18 = 0LL;
      v17 = BYTE8(v18);
      if ( ((v17 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v13 + 8), *((__int64 *)&v18 + 1))) & 4) != 0 )
      {
        KeWakeAddressAll(v13 + 8);
      }
    }
    else if ( (__int128 *)_InterlockedCompareExchange64(
                            *((volatile signed __int64 **)&v18 + 1),
                            0LL,
                            (signed __int64)&v18) != &v18 )
    {
      v13 = KxWaitForLockChainValid((__int64 *)&v18);
      goto LABEL_47;
    }
  }
LABEL_20:
  if ( KiVelocityEffectivePriorityNotAlwaysRankBiasedVariant )
  {
    if ( State != 5 )
    {
      goto LABEL_22;
    }
    v16 = a1->WaitMode == 1;
LABEL_49:
    if ( v16 )
    {
      goto LABEL_50;
    }
  }
  else
  {
    if ( State == 2 )
    {
      v16 = a1 == KeGetCurrentThread();
      goto LABEL_49;
    }
LABEL_50:
    EffectivePriorityThreadWithStateLock = KiQueryEffectivePriorityThreadWithStateLock(a1);
  }
LABEL_22:
  KiReleaseThreadStateLock(v8, (__int64)v6, &v20, (__int64)v7, (volatile signed __int64 **)&v18);
  KiReleaseThreadLockLowerIrql(a1, v19);
  return EffectivePriorityThreadWithStateLock;
}
