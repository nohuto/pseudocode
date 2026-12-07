/*
 * XREFs of KiWakePriQueueWaiter
 * Callers:
 *     KeInsertPriQueue
 *     KiActivateWaiterPriQueue
 *     KiActivateWaiterQueueWithNoLocks
 *     KiActivateWaiterQueueWithThreadLock
 * Callees:
 *     ?KiComputeThreadPriorityNonStacking@@YAJPEAU_KTHREAD@@K@Z
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KiAbQueueAutoBoostDpc
 *     KiAdjustRealtimePriorityFloor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiQueryQuantumReset
 *     KiSetPriorityThread
 *     KiSignalThread
 */

__int64 __fastcall KiWakePriQueueWaiter(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD *v4; // r14
  _QWORD *v5; // r12
  __int64 v6; // r15
  _QWORD *v8; // rax
  __int64 v9; // rdi
  _QWORD *v10; // rcx
  unsigned __int8 v11; // bp
  unsigned int v12; // esi
  ULONG_PTR v13; // rbx
  __int64 v14; // rax
  _KDPC *CurrentPrcb; // r8
  PVOID *v16; // rcx
  PVOID *p_SystemArgument2; // rdx
  int v18; // r9d
  unsigned int v19; // edx
  int v20; // r9d
  char v21; // al
  signed int v22; // eax
  int QuantumReset; // eax
  int v24; // r9d
  __int64 v25; // r8
  __int64 v26; // rcx
  int v28; // edx
  __int64 v29; // rcx

  v4 = *(_QWORD **)(a2 + 8);
  v5 = (_QWORD *)(a2 + 8);
  v6 = a4;
  do
  {
    v8 = (_QWORD *)*v4;
    v9 = (__int64)v4;
    v4 = v8;
    v10 = *(_QWORD **)(v9 + 8);
    if ( v8[1] != v9 || *v10 != v9 )
    {
      __fastfail(3u);
    }
    *v10 = v8;
    v11 = 0;
    v8[1] = v10;
    v12 = 0;
    v13 = *(_QWORD *)(v9 + 24);
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 64), 0LL) )
    {
      do
      {
        if ( (++v12 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v12);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(v13 + 64) );
    }
    if ( *(_BYTE *)(v13 + 388) == 5 )
    {
      v14 = (unsigned __int8)*(_DWORD *)(v13 + 540);
      if ( (_DWORD)v14 != (_DWORD)v6 )
      {
        v28 = *(_DWORD *)(v13 + 540) & 0x100;
        if ( !v28 )
        {
          v29 = *(_QWORD *)(v13 + 232);
          _InterlockedDecrement((volatile signed __int32 *)(v29 + 4 * v14 + 536));
          _InterlockedIncrement((volatile signed __int32 *)(v29 + 4 * v6 + 536));
        }
        *(_DWORD *)(v13 + 540) = (unsigned __int8)v6 | v28;
      }
      v11 = KiSignalThread(a1, v13, a3, v9);
      if ( v11 )
      {
        *(_BYTE *)(v13 + 645) = 0;
        CurrentPrcb = (_KDPC *)KeGetCurrentPrcb();
        if ( (char)v6 < *(char *)(v13 + 563) )
        {
          if ( *(_BYTE *)(v13 + 793) )
          {
            v16 = (PVOID *)(v13 + 816);
            if ( *(_QWORD *)(v13 + 816) == 1LL )
            {
              p_SystemArgument2 = &CurrentPrcb[581].SystemArgument2;
              if ( CurrentPrcb != (_KDPC *)-37232LL )
              {
                *v16 = *p_SystemArgument2;
                *p_SystemArgument2 = v16;
                _InterlockedIncrement16((volatile signed __int16 *)(v13 + 868));
                KiAbQueueAutoBoostDpc(CurrentPrcb);
              }
            }
          }
        }
        *(_BYTE *)(v13 + 563) = v6;
        *(_WORD *)(v13 + 518) &= 0xF00Fu;
        *(_BYTE *)(v13 + 870) = 0;
        KiAdjustRealtimePriorityFloor(v13, v6);
        if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
        {
          v18 = *(char *)(v13 + 563);
          if ( v18 < 16 )
          {
            v20 = v18 + (*(_WORD *)(v13 + 518) & 0xF);
            if ( v20 <= *(char *)(v13 + 563) )
            {
              v20 = *(char *)(v13 + 563);
            }
            v21 = 0;
            if ( *(char *)(v13 + 870) > 0 )
            {
              v21 = *(_BYTE *)(v13 + 870);
            }
            v18 = v21 + v20;
            if ( v18 >= 16 )
            {
              v18 = 15;
            }
            v19 = *(unsigned __int16 *)(v13 + 518);
            if ( (unsigned __int8)(v19 >> 4) > v18 )
            {
              v18 = (unsigned __int8)(v19 >> 4);
            }
          }
          v22 = *(_DWORD *)(v13 + 856);
          if ( v22 )
          {
            _BitScanReverse((unsigned int *)&v22, v22);
            if ( v18 < v22 )
            {
              v18 = v22;
            }
          }
        }
        else
        {
          v18 = KiComputeThreadPriorityNonStacking((struct _KTHREAD *)v13, 0);
        }
        if ( v18 != *(char *)(v13 + 195) )
        {
          QuantumReset = KiQueryQuantumReset(v13);
          v26 = v25 + (unsigned int)(KiCyclesPerClockQuantum * QuantumReset);
          if ( (*(_DWORD *)(v13 + 120) & 0x20) != 0 )
          {
            _interlockedbittestandreset((volatile signed __int32 *)(v13 + 120), 5u);
          }
          *(_QWORD *)(v13 + 32) = v26;
          KiSetPriorityThread(v13, 0LL, v24);
        }
      }
    }
    *(_QWORD *)(v13 + 64) = 0LL;
    ++*(_BYTE *)(v9 + 17);
  }
  while ( !v11 && v4 != v5 );
  return v11;
}
