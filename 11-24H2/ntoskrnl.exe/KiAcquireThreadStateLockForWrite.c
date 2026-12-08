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
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiReleasePrcbLocksForIsolationUnit
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall KiAcquireThreadStateLockForWrite(
        struct _KTHREAD *a1,
        __int64 *a2,
        unsigned __int64 *a3,
        volatile __int64 **a4,
        volatile signed __int64 **a5)
{
  unsigned __int64 *v5; // rbp
  unsigned __int8 v7; // dl
  __int64 v8; // r13
  volatile signed __int64 *v9; // r12
  __int64 NextProcessor; // r14
  _BYTE *v11; // rax
  __int64 *v12; // rsi
  __int64 v13; // rbp
  __int64 v14; // rbx
  unsigned int v15; // edi
  char v16; // al
  __int64 v18; // r14
  _BYTE *v19; // rax
  __int64 *v20; // rsi
  __int64 v21; // rbp
  __int64 v22; // rbx
  unsigned int v23; // edi
  __int64 v24; // rbx
  __int64 v25; // rax
  volatile signed __int64 **v26; // rdi
  _QWORD *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  _DWORD v30[6]; // [rsp+20h] [rbp-58h] BYREF
  volatile unsigned __int8 State; // [rsp+80h] [rbp+8h]

  v5 = a3;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v8 = 0LL;
          State = a1->State;
          v7 = State;
          v9 = 0LL;
          if ( State != 3 )
          {
            break;
          }
          NextProcessor = a1->NextProcessor;
          if ( (int)NextProcessor >= 0 )
          {
            v8 = KiProcessorBlock[NextProcessor];
            *v5 = v8 | 1;
            v11 = *(_BYTE **)(v8 + 36440);
            v12 = (__int64 *)(v11 + 8);
            if ( *v11 )
            {
              v13 = (unsigned __int8)*v11;
              do
              {
                v14 = *v12;
                v15 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 48), 0LL) )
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
                  while ( *(_QWORD *)(v14 + 48) );
                }
                ++v12;
                --v13;
              }
              while ( v13 );
              v7 = State;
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
            goto LABEL_53;
          }
        }
        if ( State == 1 )
        {
          break;
        }
        if ( State != 2 )
        {
          if ( State != 5 )
          {
            goto LABEL_25;
          }
          v16 = a1->WaitRegister.Flags & 7;
          if ( v16 == 1 || (unsigned __int8)(v16 - 3) <= 3u )
          {
            goto LABEL_25;
          }
          v7 = 2;
          State = 2;
        }
        v18 = a1->NextProcessor;
        if ( (int)v18 >= 0 )
        {
          v8 = KiProcessorBlock[v18];
          *v5 = v8 | 1;
          v19 = *(_BYTE **)(v8 + 36440);
          v20 = (__int64 *)(v19 + 8);
          if ( *v19 )
          {
            v21 = (unsigned __int8)*v19;
            do
            {
              v22 = *v20;
              v23 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 48), 0LL) )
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
                while ( *(_QWORD *)(v22 + 48) );
              }
              ++v20;
              --v21;
            }
            while ( v21 );
            v7 = State;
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
          goto LABEL_53;
        }
      }
      v24 = a1->NextProcessor;
      if ( (int)v24 < 0 )
      {
        break;
      }
      v8 = KiProcessorBlock[v24];
      KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)v8, 0, v5);
      if ( a1->WaitBlockFill6[68] == 1 && a1->NextProcessor == (_DWORD)v24 )
      {
        goto LABEL_59;
      }
LABEL_53:
      KiReleasePrcbLocksForIsolationUnit((__int64 *)v5);
    }
    v25 = (unsigned int)v24;
    LODWORD(v25) = v24 & 0x7FFFFFFF;
    v9 = *(volatile signed __int64 **)(KiProcessorBlock[v25] + 36424);
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      v26 = a5;
      a5[1] = v9;
      *a5 = 0LL;
      v27 = (_QWORD *)_InterlockedExchange64(v9, (__int64)a5);
      if ( v27 )
      {
        KxWaitForLockOwnerShip((__int64)a5, v27);
      }
    }
    else
    {
      v30[0] = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(v30);
        }
        while ( *v9 );
      }
      v26 = a5;
    }
    if ( a1->WaitBlockFill6[68] == 1 && a1->NextProcessor == (_DWORD)v24 )
    {
      break;
    }
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      _m_prefetchw(v26);
      v28 = (__int64)*v26;
      if ( *v26 )
      {
LABEL_64:
        *v26 = 0LL;
        v29 = (__int64)v26[1];
        if ( (((unsigned __int8)v29 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v28 + 8), v29)) & 4) != 0 )
        {
          KeWakeAddressAll(v28 + 8);
        }
      }
      else if ( v26 != (volatile signed __int64 **)_InterlockedCompareExchange64(v26[1], 0LL, (signed __int64)v26) )
      {
        v28 = KxWaitForLockChainValid((__int64 *)v26);
        goto LABEL_64;
      }
    }
    else
    {
      _InterlockedAnd64(v9, 0LL);
    }
  }
  v8 = 0LL;
LABEL_59:
  v7 = State;
LABEL_25:
  *a2 = v8;
  *a4 = v9;
  return v7;
}
