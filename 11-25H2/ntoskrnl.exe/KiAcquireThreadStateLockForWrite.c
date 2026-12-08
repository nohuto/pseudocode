/*
 * XREFs of KiAcquireThreadStateLockForWrite
 * Callers:
 *     ?KiSetIdealProcessorThread@@YAJPEAU_KTHREAD@@KEPEAKE@Z
 *     KeSetProcessPpmPolicy
 *     KeSetThreadPpmPolicy
 *     KeSetThreadSchedulerAssist
 *     KeUpdateThreadTag
 *     KiAdjustCoreIsolationReasonThread
 *     KiApplyForegroundBoostThread
 *     KiQuantumEnd
 *     KiRemoveThreadFromSchedulingGroup
 *     KiSetAffinityThread
 *     KiSetThreadSchedulingGroup
 *     KiUpdateThreadCpuSets
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeWakeAddressAll
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiReleasePrcbLocksForIsolationUnit
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall KiAcquireThreadStateLockForWrite(
        struct _KTHREAD *a1,
        __int64 *a2,
        __int64 *a3,
        volatile __int64 **a4,
        volatile signed __int64 **a5)
{
  __int64 *v5; // rbp
  int v7; // r12d
  __int64 v8; // r13
  volatile signed __int64 *v9; // rdi
  __int64 NextProcessor; // r14
  _KCORE_CONTROL_BLOCK *v11; // rax
  _KPRCB **Prcbs; // rsi
  __int64 ProcessorCount; // rbp
  _KPRCB *v14; // rbx
  unsigned int v15; // edi
  char v16; // al
  __int64 v18; // r14
  _KCORE_CONTROL_BLOCK *v19; // rax
  _KPRCB **v20; // rsi
  __int64 v21; // rbp
  _KPRCB *v22; // rbx
  unsigned int v23; // edi
  __int64 v24; // rbx
  __int64 v25; // rax
  _QWORD *v26; // rdx
  __int64 v27; // rax
  volatile signed __int64 *v28; // rdx

  v5 = a3;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = a1->WaitBlockFill6[68];
        v8 = 0LL;
        v9 = 0LL;
        if ( v7 != 3 )
        {
          break;
        }
        NextProcessor = a1->NextProcessor;
        if ( (int)NextProcessor >= 0 )
        {
          v8 = *((_QWORD *)&KiProcessorBlock + NextProcessor);
          *v5 = v8 | 1;
          v11 = *(_KCORE_CONTROL_BLOCK **)(v8 + 36440);
          Prcbs = v11->Prcbs;
          if ( v11->ProcessorCount )
          {
            ProcessorCount = v11->ProcessorCount;
            do
            {
              v14 = *Prcbs;
              v15 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)&v14->PrcbLock, 0LL) )
              {
                do
                {
                  if ( (++v15 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v15);
                  }
                  else
                  {
                    _mm_pause();
                  }
                }
                while ( v14->PrcbLock );
              }
              ++Prcbs;
              --ProcessorCount;
            }
            while ( ProcessorCount );
            v9 = 0LL;
            v5 = a3;
          }
          if ( a1 == *(struct _KTHREAD **)(v8 + 16) )
          {
            goto LABEL_25;
          }
          if ( a1->WaitBlockFill6[68] == 3 && a1->NextProcessor == (_DWORD)NextProcessor )
          {
            __fastfail(0x1Eu);
          }
          goto LABEL_54;
        }
      }
      if ( a1->WaitBlockFill6[68] == 1 )
      {
        break;
      }
      if ( a1->WaitBlockFill6[68] != 2 )
      {
        if ( a1->WaitBlockFill6[68] != 5 )
        {
          goto LABEL_25;
        }
        v16 = a1->WaitRegister.Flags & 7;
        if ( v16 == 1 || (unsigned __int8)(v16 - 3) <= 3u )
        {
          goto LABEL_25;
        }
        LOBYTE(v7) = 2;
      }
      v18 = a1->NextProcessor;
      if ( (int)v18 >= 0 )
      {
        v8 = *((_QWORD *)&KiProcessorBlock + v18);
        *v5 = v8 | 1;
        v19 = *(_KCORE_CONTROL_BLOCK **)(v8 + 36440);
        v20 = v19->Prcbs;
        if ( v19->ProcessorCount )
        {
          v21 = v19->ProcessorCount;
          do
          {
            v22 = *v20;
            v23 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)&v22->PrcbLock, 0LL) )
            {
              do
              {
                if ( (++v23 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v23);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( v22->PrcbLock );
            }
            ++v20;
            --v21;
          }
          while ( v21 );
          v9 = 0LL;
          v5 = a3;
        }
        if ( a1 == *(struct _KTHREAD **)(v8 + 8) )
        {
          goto LABEL_25;
        }
        if ( a1->WaitBlockFill6[68] == 2 && a1->NextProcessor == (_DWORD)v18 )
        {
          __fastfail(0x4Au);
        }
LABEL_54:
        KiReleasePrcbLocksForIsolationUnit(v5);
      }
    }
    v24 = a1->NextProcessor;
    if ( (int)v24 >= 0 )
    {
      v8 = *((_QWORD *)&KiProcessorBlock + v24);
      KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)v8, 0, (unsigned __int64 *)v5);
      if ( a1->WaitBlockFill6[68] == 1 && a1->NextProcessor == (_DWORD)v24 )
      {
        goto LABEL_25;
      }
      goto LABEL_54;
    }
    v25 = (unsigned int)v24;
    LODWORD(v25) = v24 & 0x7FFFFFFF;
    v9 = *(volatile signed __int64 **)(*((_QWORD *)&KiProcessorBlock + v25) + 36424LL);
    a5[1] = v9;
    *a5 = 0LL;
    v26 = (_QWORD *)_InterlockedExchange64(v9, (__int64)a5);
    if ( v26 )
    {
      KxWaitForLockOwnerShip((__int64)a5, v26);
    }
    if ( a1->WaitBlockFill6[68] == 1 && a1->NextProcessor == (_DWORD)v24 )
    {
      break;
    }
    _m_prefetchw(a5);
    v27 = (__int64)*a5;
    if ( *a5 )
    {
LABEL_58:
      *a5 = 0LL;
      v28 = a5[1];
      if ( (((unsigned __int8)v28 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v27 + 8), (__int64)v28)) & 4) != 0 )
      {
        KeWakeAddressAll(v27 + 8);
      }
    }
    else if ( a5 != (volatile signed __int64 **)_InterlockedCompareExchange64(a5[1], 0LL, (signed __int64)a5) )
    {
      v27 = KxWaitForLockChainValid((__int64 *)a5);
      goto LABEL_58;
    }
  }
  v8 = 0LL;
LABEL_25:
  *a2 = v8;
  *a4 = v9;
  return (unsigned __int8)v7;
}
