/*
 * XREFs of KiScanSharedReadyThreads
 * Callers:
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 * Callees:
 *     EtwTraceAntiStarvationBoost
 *     HvlNotifyLongSpinWait
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadyThread
 *     KiInsertDeferredReadyList
 *     KiReadGuestSchedulerAssistPriority
 *     KiRemoveThreadFromSharedReadyQueue
 *     KiSetPriorityBoost
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall KiScanSharedReadyThreads(struct _KPRCB *a1, __int64 a2, char a3)
{
  __int64 v4; // r8
  __int64 v5; // rbx
  char v6; // di
  unsigned __int8 v7; // r15
  int v8; // r14d
  _QWORD *v9; // rdx
  int v10; // esi
  int v11; // r13d
  unsigned int v12; // r12d
  unsigned __int8 v13; // cl
  unsigned int v14; // esi
  unsigned int v15; // eax
  unsigned __int8 v16; // dl
  _QWORD **v17; // rsi
  _QWORD *v18; // rdi
  __int64 v19; // r15
  bool v20; // cl
  bool v21; // zf
  int v22; // r12d
  __int64 v23; // rax
  __int64 v24; // rcx
  char v25; // dl
  _QWORD *v26; // r15
  char v27; // cl
  _QWORD *v28; // rdx
  unsigned int v29; // edi
  unsigned int v30; // ebx
  int v31; // r13d
  __int64 v32; // rsi
  unsigned __int64 v33; // rcx
  unsigned int v34; // r12d
  int v35; // r12d
  int v36; // eax
  int GuestSchedulerAssistPriority; // eax
  __int64 v38; // rcx
  char v39; // dl
  __int64 v40; // rcx
  char v41; // dl
  __int64 v43; // [rsp+38h] [rbp-39h] BYREF
  volatile signed __int64 *v44; // [rsp+40h] [rbp-31h]
  int v45; // [rsp+48h] [rbp-29h]
  int v46; // [rsp+4Ch] [rbp-25h]
  int v47; // [rsp+50h] [rbp-21h]
  int v48; // [rsp+54h] [rbp-1Dh]
  int v49; // [rsp+58h] [rbp-19h]
  unsigned int v50; // [rsp+5Ch] [rbp-15h]
  int v51; // [rsp+60h] [rbp-11h]
  unsigned __int64 v52; // [rsp+68h] [rbp-9h]
  int v53; // [rsp+70h] [rbp-1h]
  __int64 v54[10]; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v58; // [rsp+F0h] [rbp+7Fh]
  char v59; // [rsp+F0h] [rbp+7Fh]

  v4 = a2 + 64;
  v5 = a2;
  if ( !a3 )
  {
    v8 = KiPriorityBoostMaximumThreadReadyCount;
    v11 = KiPriorityBoostMaximumThreadScanCount;
    v7 = *(_BYTE *)(a2 + 706);
    v46 = 1;
    if ( (KiVelocityFlags & 0xC000000) != 0 )
    {
      if ( a1->SharedQueueScanOwner )
      {
        v36 = __popcnt(*(_QWORD *)(*(_QWORD *)(a2 + 720) + 80LL) & *(_QWORD *)(a2 + 712));
        if ( v36 )
        {
          if ( (KiVelocityFlags & 0x8000000) != 0 )
          {
            v8 = v36 * KiPriorityBoostMaximumThreadReadyCount;
          }
          if ( (KiVelocityFlags & 0x4000000) != 0 )
          {
            v11 = v36 * KiPriorityBoostMaximumThreadScanCount;
          }
        }
      }
    }
    v44 = (volatile signed __int64 *)a2;
    v43 = 0LL;
    v28 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a2, (__int64)&v43);
    if ( v28 )
    {
      KxWaitForLockOwnerShip((__int64)&v43, v28);
      v4 = v5 + 64;
    }
    v10 = *(_DWORD *)(v5 + 8) & 0x7FFE;
    if ( v10 )
    {
      v48 = KiLockQuantumTarget;
      v49 = 15;
      v12 = SharedUserData.TickCount.LowPart - KiPriorityBoostReadyTimeTicks;
      goto LABEL_6;
    }
    _m_prefetchw(&v43);
    v23 = v43;
    if ( !v43 )
    {
      v23 = _InterlockedCompareExchange64(v44, 0LL, (signed __int64)&v43);
      if ( (__int64 *)v23 == &v43 )
      {
LABEL_76:
        v6 = 1;
        goto LABEL_69;
      }
      v23 = KxWaitForLockChainValid(&v43);
    }
    v40 = v23 + 8;
    v43 = 0LL;
    v41 = (char)v44;
    LOBYTE(v23) = v41 ^ _InterlockedExchange64((volatile __int64 *)(v23 + 8), (__int64)v44);
    if ( (v23 & 4) != 0 )
    {
      LOBYTE(v23) = KeWakeAddressAll(v40);
    }
    goto LABEL_76;
  }
  v6 = 8;
  v7 = *(_BYTE *)(a2 + 707);
  v8 = KiNormalPriorityBoostMaximumThreadReadyCount * *(unsigned __int8 *)(a2 + 708);
  v44 = (volatile signed __int64 *)a2;
  v43 = 0LL;
  v9 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a2, (__int64)&v43);
  v46 = 8;
  if ( v9 )
  {
    KxWaitForLockOwnerShip((__int64)&v43, v9);
    v4 = v5 + 64;
  }
  v10 = *(_DWORD *)(v5 + 8) & 0x300;
  if ( v10 )
  {
    v11 = KiPriorityBoostMaximumThreadScanCount;
    v49 = 11;
    v12 = SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks;
    v48 = KiCyclesPerClockQuantum * KiNormalPriorityBoostingPeriodMultiplier;
LABEL_6:
    v13 = v7;
    LODWORD(v52) = v7;
    v14 = __ROR4__(v10, v7);
    v58 = v12;
    v54[0] = 0LL;
    do
    {
      _BitScanForward(&v15, v14);
      v50 = v15;
      v51 = v14 ^ (1 << v15);
      v16 = (v13 + v15) & 0x1F;
      v47 = v16;
      v17 = (_QWORD **)(v4 + 16LL * v16);
      v18 = *v17;
      do
      {
        v19 = (__int64)(v18 - 27);
        v20 = 0;
        v21 = (*(_DWORD *)(v18 - 12) & 0x400000) == 0;
        v18 = (_QWORD *)*v18;
        if ( !v21 )
        {
          GuestSchedulerAssistPriority = KiReadGuestSchedulerAssistPriority(v19, 0LL);
          v16 = v47;
          v20 = GuestSchedulerAssistPriority != *(_DWORD *)(v19 + 1024);
        }
        v22 = v12 - *(_DWORD *)(v19 + 436);
        if ( v22 > 0 || v20 )
        {
          KiRemoveThreadFromSharedReadyQueue(v5, v19, v16);
          KiInsertDeferredReadyList((struct _SINGLE_LIST_ENTRY *)v54, v19);
          if ( v22 > 0 )
          {
            --v8;
          }
        }
        --v11;
        if ( v18 == v17 )
        {
          break;
        }
        if ( !v8 )
        {
          break;
        }
        v12 = v58;
        v16 = v47;
      }
      while ( v11 );
      v14 = v51;
      v53 = v11;
      v45 = v8;
      if ( !v51 )
      {
        break;
      }
      if ( !v8 )
      {
        break;
      }
      v12 = v58;
      v4 = v5 + 64;
      v13 = v52;
    }
    while ( v11 );
    _m_prefetchw(&v43);
    v23 = v43;
    v6 = v46;
    if ( !v43 )
    {
      v23 = _InterlockedCompareExchange64(v44, 0LL, (signed __int64)&v43);
      if ( (__int64 *)v23 == &v43 )
      {
        goto LABEL_21;
      }
      v23 = KxWaitForLockChainValid(&v43);
    }
    v24 = v23 + 8;
    v43 = 0LL;
    v25 = (char)v44;
    LOBYTE(v23) = v25 ^ _InterlockedExchange64((volatile __int64 *)(v23 + 8), (__int64)v44);
    if ( (v23 & 4) != 0 )
    {
      LOBYTE(v23) = KeWakeAddressAll(v24);
    }
LABEL_21:
    v26 = (_QWORD *)v54[0];
    if ( v54[0] )
    {
      v29 = v58;
      v30 = v48;
      v31 = v49;
      do
      {
        v32 = (__int64)(v26 - 27);
        v59 = 0;
        v33 = *(v26 - 18);
        v34 = 0;
        v26 = (_QWORD *)*v26;
        v52 = v33;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 64), 0LL) )
        {
          do
          {
            if ( (++v34 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v34);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(v32 + 64) );
        }
        v35 = *(char *)(v32 + 195);
        if ( (int)(v29 - *(_DWORD *)(v32 + 436)) > 0 && v35 < v31 )
        {
          v59 = 1;
          KiSetPriorityBoost(0LL, v32, v31, v52, v30);
        }
        *(_QWORD *)(v32 + 64) = 0LL;
        if ( v59 && (BYTE8(PerfGlobalGroupMask[0]) & 1) != 0 )
        {
          EtwTraceAntiStarvationBoost(v32, v35);
        }
        LOBYTE(v23) = KiDeferredReadyThread(a1, v32, 0LL);
      }
      while ( v26 );
      v5 = a2;
      v6 = v46;
      v8 = v45;
      v11 = v53;
    }
    if ( v11 && v8 )
    {
      v27 = a3;
    }
    else
    {
      v27 = a3;
      LODWORD(v23) = v47 + 1;
      if ( a3 )
      {
        if ( (unsigned int)v23 <= 9 )
        {
          v6 = v47 + 1;
        }
      }
      else
      {
        if ( (unsigned int)v23 > 0xE )
        {
          LOBYTE(v23) = v6;
        }
        v6 = v23;
      }
    }
    if ( v27 )
    {
      goto LABEL_26;
    }
LABEL_69:
    *(_BYTE *)(v5 + 706) = v6;
    return v23;
  }
  _m_prefetchw(&v43);
  v23 = v43;
  if ( v43 )
  {
LABEL_70:
    v38 = v23 + 8;
    v43 = 0LL;
    v39 = (char)v44;
    LOBYTE(v23) = v39 ^ _InterlockedExchange64((volatile __int64 *)(v23 + 8), (__int64)v44);
    if ( (v23 & 4) != 0 )
    {
      LOBYTE(v23) = KeWakeAddressAll(v38);
    }
    goto LABEL_26;
  }
  v23 = _InterlockedCompareExchange64(v44, 0LL, (signed __int64)&v43);
  if ( (__int64 *)v23 != &v43 )
  {
    v23 = KxWaitForLockChainValid(&v43);
    goto LABEL_70;
  }
LABEL_26:
  *(_BYTE *)(v5 + 707) = v6;
  return v23;
}
