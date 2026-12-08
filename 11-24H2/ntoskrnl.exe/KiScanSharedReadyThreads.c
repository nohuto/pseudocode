/*
 * XREFs of KiScanSharedReadyThreads
 * Callers:
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 * Callees:
 *     EtwTraceAntiStarvationBoost
 *     HvlNotifyLongSpinWait
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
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
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  char v6; // di
  int v7; // r13d
  unsigned __int8 v8; // r15
  _QWORD *v9; // rdx
  int v10; // esi
  _QWORD *v11; // rdx
  unsigned int v12; // eax
  unsigned __int8 v13; // cl
  unsigned int v14; // esi
  unsigned int v15; // eax
  int v16; // edx
  _QWORD *v17; // r14
  _QWORD *v18; // rdi
  __int64 v19; // r15
  bool v20; // cl
  bool v21; // zf
  int v22; // r12d
  int v23; // r12d
  __int64 v24; // rcx
  char v25; // dl
  struct _SINGLE_LIST_ENTRY *Next; // r14
  char v27; // cl
  unsigned int v28; // r12d
  unsigned int v29; // edi
  int v30; // ebx
  __int64 v31; // rsi
  unsigned __int64 v32; // rcx
  unsigned int v33; // r15d
  int v34; // r15d
  __int64 v35; // rcx
  char v36; // dl
  __int64 v37; // rcx
  char v38; // dl
  __int128 v40; // [rsp+38h] [rbp-39h] BYREF
  int v41; // [rsp+48h] [rbp-29h]
  int v42; // [rsp+4Ch] [rbp-25h]
  int v43; // [rsp+50h] [rbp-21h]
  int v44; // [rsp+58h] [rbp-19h]
  int v45; // [rsp+60h] [rbp-11h]
  int v46; // [rsp+64h] [rbp-Dh]
  struct _SINGLE_LIST_ENTRY v47; // [rsp+68h] [rbp-9h] BYREF
  int v48; // [rsp+70h] [rbp-1h] BYREF
  _DWORD v49[2]; // [rsp+74h] [rbp+3h] BYREF
  int v50; // [rsp+7Ch] [rbp+Bh]
  unsigned __int64 v51; // [rsp+80h] [rbp+Fh]
  unsigned int v55; // [rsp+F0h] [rbp+7Fh]
  char v56; // [rsp+F0h] [rbp+7Fh]

  LOBYTE(v3) = a3;
  v47.Next = 0LL;
  v4 = a2 + 64;
  v5 = a2;
  v40 = 0LL;
  if ( !(_BYTE)v3 )
  {
    v6 = 1;
    v7 = KiPriorityBoostMaximumThreadReadyCount;
    v8 = *(_BYTE *)(a2 + 706);
    v42 = 1;
    v41 = KiPriorityBoostMaximumThreadScanCount;
    if ( (KiVelocityFlags & 0xC000000) != 0 )
    {
      if ( a1->SharedQueueScanOwner )
      {
        LODWORD(v3) = __popcnt(*(_QWORD *)(*(_QWORD *)(a2 + 720) + 80LL) & *(_QWORD *)(a2 + 712));
        if ( (_DWORD)v3 )
        {
          if ( (KiVelocityFlags & 0x8000000) != 0 )
          {
            v7 = v3 * KiPriorityBoostMaximumThreadReadyCount;
          }
          if ( (KiVelocityFlags & 0x4000000) != 0 )
          {
            v41 = v3 * KiPriorityBoostMaximumThreadScanCount;
          }
        }
      }
    }
    if ( _bittest(&KiVelocityFlags, 0x15u) )
    {
      *((_QWORD *)&v40 + 1) = a2;
      *(_QWORD *)&v40 = 0LL;
      v9 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a2, (__int64)&v40);
      if ( !v9 )
      {
LABEL_9:
        v10 = *(_DWORD *)(v5 + 8) & 0x7FFE;
        if ( !v10 )
        {
          if ( !_bittest(&KiVelocityFlags, 0x15u) )
          {
            _InterlockedAnd64((volatile signed __int64 *)v5, 0LL);
            goto LABEL_83;
          }
          _m_prefetchw(&v40);
          v3 = v40;
          if ( !(_QWORD)v40 )
          {
            v3 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v40 + 1), 0LL, (signed __int64)&v40);
            if ( (__int128 *)v3 == &v40 )
            {
              goto LABEL_83;
            }
            v3 = KxWaitForLockChainValid((__int64 *)&v40);
          }
          v37 = v3 + 8;
          *(_QWORD *)&v40 = 0LL;
          v38 = BYTE8(v40);
          LOBYTE(v3) = v38 ^ _InterlockedExchange64((volatile __int64 *)(v3 + 8), *((__int64 *)&v40 + 1));
          if ( (v3 & 4) != 0 )
          {
            LOBYTE(v3) = KeWakeAddressAll(v37);
          }
          goto LABEL_83;
        }
        v45 = KiLockQuantumTarget;
        v46 = 15;
        v12 = SharedUserData.TickCount.LowPart - KiPriorityBoostReadyTimeTicks;
LABEL_17:
        v13 = v8;
        LODWORD(v51) = v8;
        v14 = __ROR4__(v10, v8);
        v55 = v12;
        v47.Next = 0LL;
        do
        {
          _BitScanForward(&v15, v14);
          v49[1] = v15;
          v50 = v14 ^ (1 << v15);
          v16 = (v13 + (_BYTE)v15) & 0x1F;
          v3 = v4 + 16LL * ((v13 + (_BYTE)v15) & 0x1F);
          v43 = v16;
          v17 = (_QWORD *)v3;
          v18 = *(_QWORD **)v3;
          do
          {
            v19 = (__int64)(v18 - 27);
            v20 = 0;
            v21 = (*(_DWORD *)(v18 - 12) & 0x400000) == 0;
            v18 = (_QWORD *)*v18;
            if ( !v21 )
            {
              LODWORD(v3) = KiReadGuestSchedulerAssistPriority(v19, 0LL);
              LOBYTE(v16) = v43;
              v20 = (_DWORD)v3 != *(_DWORD *)(v19 + 1024);
            }
            v22 = v55 - *(_DWORD *)(v19 + 436);
            if ( v22 > 0 || v20 )
            {
              KiRemoveThreadFromSharedReadyQueue(v5, v19, v16);
              LOBYTE(v3) = KiInsertDeferredReadyList(&v47, v19);
              if ( v22 > 0 )
              {
                --v7;
              }
            }
            v23 = --v41;
            if ( v18 == v17 )
            {
              break;
            }
            if ( !v7 )
            {
              break;
            }
            LOBYTE(v16) = v43;
          }
          while ( v23 );
          v14 = v50;
          v44 = v7;
          if ( !v50 )
          {
            break;
          }
          if ( !v7 )
          {
            break;
          }
          v13 = v51;
          v4 = v5 + 64;
        }
        while ( v23 );
        if ( _bittest(&KiVelocityFlags, 0x15u) )
        {
          _m_prefetchw(&v40);
          v3 = v40;
          if ( !(_QWORD)v40 )
          {
            v3 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v40 + 1), 0LL, (signed __int64)&v40);
            if ( (__int128 *)v3 == &v40 )
            {
              goto LABEL_33;
            }
            v3 = KxWaitForLockChainValid((__int64 *)&v40);
          }
          v24 = v3 + 8;
          *(_QWORD *)&v40 = 0LL;
          v25 = BYTE8(v40);
          LOBYTE(v3) = v25 ^ _InterlockedExchange64((volatile __int64 *)(v3 + 8), *((__int64 *)&v40 + 1));
          if ( (v3 & 4) != 0 )
          {
            LOBYTE(v3) = KeWakeAddressAll(v24);
          }
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)v5, 0LL);
        }
LABEL_33:
        Next = v47.Next;
        v6 = v42;
        if ( v47.Next )
        {
          v28 = v55;
          v29 = v45;
          v30 = v46;
          do
          {
            v31 = (__int64)&Next[-27];
            v56 = 0;
            v32 = (unsigned __int64)Next[-18].Next;
            v33 = 0;
            Next = Next->Next;
            v51 = v32;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v31 + 64), 0LL) )
            {
              do
              {
                if ( (++v33 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v33);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(_QWORD *)(v31 + 64) );
            }
            v34 = *(char *)(v31 + 195);
            if ( (int)(v28 - *(_DWORD *)(v31 + 436)) > 0 && v34 < v30 )
            {
              v56 = 1;
              KiSetPriorityBoost(0LL, v31, v30, v51, v29);
            }
            *(_QWORD *)(v31 + 64) = 0LL;
            if ( v56 && (BYTE8(PerfGlobalGroupMask[0]) & 1) != 0 )
            {
              EtwTraceAntiStarvationBoost(v31, v34);
            }
            LOBYTE(v3) = KiDeferredReadyThread(a1, v31, 0LL);
          }
          while ( Next );
          v5 = a2;
          v6 = v42;
          v7 = v44;
          v23 = v41;
        }
        if ( v23 && v7 )
        {
          v27 = a3;
        }
        else
        {
          v27 = a3;
          LODWORD(v3) = v43 + 1;
          if ( a3 )
          {
            if ( (unsigned int)v3 <= 9 )
            {
              v6 = v43 + 1;
            }
          }
          else
          {
            if ( (unsigned int)v3 > 0xE )
            {
              LOBYTE(v3) = v6;
            }
            v6 = v3;
          }
        }
        if ( v27 )
        {
          goto LABEL_38;
        }
LABEL_83:
        *(_BYTE *)(v5 + 706) = v6;
        return v3;
      }
      LOBYTE(v3) = KxWaitForLockOwnerShip((__int64)&v40, v9);
    }
    else
    {
      v49[0] = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(v49);
          v3 = *(_QWORD *)v5;
        }
        while ( *(_QWORD *)v5 );
      }
    }
    v4 = v5 + 64;
    goto LABEL_9;
  }
  v6 = 8;
  v7 = KiNormalPriorityBoostMaximumThreadReadyCount * *(unsigned __int8 *)(a2 + 708);
  v8 = *(_BYTE *)(a2 + 707);
  v42 = 8;
  if ( _bittest(&KiVelocityFlags, 0x15u) )
  {
    *((_QWORD *)&v40 + 1) = a2;
    *(_QWORD *)&v40 = 0LL;
    v11 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)a2, (__int64)&v40);
    if ( !v11 )
    {
      goto LABEL_15;
    }
    LOBYTE(v3) = KxWaitForLockOwnerShip((__int64)&v40, v11);
  }
  else
  {
    v48 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v48);
        v3 = *(_QWORD *)v5;
      }
      while ( *(_QWORD *)v5 );
    }
  }
  v4 = v5 + 64;
LABEL_15:
  v10 = *(_DWORD *)(v5 + 8) & 0x300;
  if ( v10 )
  {
    v41 = KiPriorityBoostMaximumThreadScanCount;
    v46 = 11;
    v12 = SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks;
    v45 = KiCyclesPerClockQuantum * KiNormalPriorityBoostingPeriodMultiplier;
    goto LABEL_17;
  }
  if ( _bittest(&KiVelocityFlags, 0x15u) )
  {
    _m_prefetchw(&v40);
    v3 = v40;
    if ( (_QWORD)v40 )
    {
      goto LABEL_86;
    }
    v3 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v40 + 1), 0LL, (signed __int64)&v40);
    if ( (__int128 *)v3 != &v40 )
    {
      v3 = KxWaitForLockChainValid((__int64 *)&v40);
LABEL_86:
      v35 = v3 + 8;
      *(_QWORD *)&v40 = 0LL;
      v36 = BYTE8(v40);
      LOBYTE(v3) = v36 ^ _InterlockedExchange64((volatile __int64 *)(v3 + 8), *((__int64 *)&v40 + 1));
      if ( (v3 & 4) != 0 )
      {
        LOBYTE(v3) = KeWakeAddressAll(v35);
      }
    }
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)v5, 0LL);
  }
LABEL_38:
  *(_BYTE *)(v5 + 707) = v6;
  return v3;
}
