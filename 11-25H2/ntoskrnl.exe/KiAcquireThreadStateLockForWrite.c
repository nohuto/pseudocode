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
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        volatile __int64 **a4,
        volatile signed __int64 **a5)
{
  __int64 *v5; // rbp
  int v7; // r12d
  __int64 v8; // r13
  volatile __int64 *v9; // rdi
  __int64 v10; // r14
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
  _QWORD *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx

  v5 = a3;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = *(unsigned __int8 *)(a1 + 388);
        v8 = 0LL;
        v9 = 0LL;
        if ( v7 != 3 )
        {
          break;
        }
        v10 = *(unsigned int *)(a1 + 536);
        if ( (int)v10 >= 0 )
        {
          v8 = *((_QWORD *)&KiProcessorBlock + v10);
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
            v9 = 0LL;
            v5 = a3;
          }
          if ( a1 == *(_QWORD *)(v8 + 16) )
          {
            goto LABEL_25;
          }
          if ( *(_BYTE *)(a1 + 388) == 3 && *(_DWORD *)(a1 + 536) == (_DWORD)v10 )
          {
            __fastfail(0x1Eu);
          }
          goto LABEL_54;
        }
      }
      if ( *(_BYTE *)(a1 + 388) == 1 )
      {
        break;
      }
      if ( *(_BYTE *)(a1 + 388) != 2 )
      {
        if ( *(_BYTE *)(a1 + 388) != 5 )
        {
          goto LABEL_25;
        }
        v16 = *(_BYTE *)(a1 + 112) & 7;
        if ( v16 == 1 || (unsigned __int8)(v16 - 3) <= 3u )
        {
          goto LABEL_25;
        }
        LOBYTE(v7) = 2;
      }
      v18 = *(unsigned int *)(a1 + 536);
      if ( (int)v18 >= 0 )
      {
        v8 = *((_QWORD *)&KiProcessorBlock + v18);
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
          v9 = 0LL;
          v5 = a3;
        }
        if ( a1 == *(_QWORD *)(v8 + 8) )
        {
          goto LABEL_25;
        }
        if ( *(_BYTE *)(a1 + 388) == 2 && *(_DWORD *)(a1 + 536) == (_DWORD)v18 )
        {
          __fastfail(0x4Au);
        }
LABEL_54:
        KiReleasePrcbLocksForIsolationUnit(v5);
      }
    }
    v24 = *(unsigned int *)(a1 + 536);
    if ( (int)v24 >= 0 )
    {
      v8 = *((_QWORD *)&KiProcessorBlock + v24);
      KiAcquirePrcbLocksForIsolationUnit(v8, 0, (unsigned __int64 *)v5);
      if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v24 )
      {
        goto LABEL_25;
      }
      goto LABEL_54;
    }
    v25 = (unsigned int)v24;
    LODWORD(v25) = v24 & 0x7FFFFFFF;
    v9 = *(volatile __int64 **)(*((_QWORD *)&KiProcessorBlock + v25) + 36424LL);
    a5[1] = v9;
    *a5 = 0LL;
    v26 = (_QWORD *)_InterlockedExchange64(v9, (__int64)a5);
    if ( v26 )
    {
      KxWaitForLockOwnerShip((__int64)a5, v26);
    }
    if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v24 )
    {
      break;
    }
    _m_prefetchw(a5);
    v27 = (__int64)*a5;
    if ( *a5 )
    {
LABEL_58:
      *a5 = 0LL;
      v28 = (__int64)a5[1];
      if ( (((unsigned __int8)v28 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v27 + 8), v28)) & 4) != 0 )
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
