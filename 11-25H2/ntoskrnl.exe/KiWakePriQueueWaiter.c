/*
 * XREFs of KiWakePriQueueWaiter
 * Callers:
 *     KeInsertPriQueue
 *     KiActivateWaiterPriQueue
 *     KiActivateWaiterQueueWithNoLocks
 *     KiActivateWaiterQueueWithThreadLock
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiAbQueueAutoBoostDpc
 *     KiAdjustRealtimePriorityFloor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeThreadPriority
 *     KiQueryQuantumReset
 *     KiSetPriorityThread
 *     KiSignalThread
 */

__int64 __fastcall KiWakePriQueueWaiter(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD *v4; // r14
  _QWORD *v5; // r15
  __int64 v6; // r12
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
  int QuantumReset; // eax
  int v19; // r9d
  __int64 v20; // r8
  __int64 v21; // rcx
  int v23; // edx
  __int64 v24; // rcx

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
        v23 = *(_DWORD *)(v13 + 540) & 0x100;
        if ( !v23 )
        {
          v24 = *(_QWORD *)(v13 + 232);
          _InterlockedDecrement((volatile signed __int32 *)(v24 + 4 * v14 + 536));
          _InterlockedIncrement((volatile signed __int32 *)(v24 + 4 * v6 + 536));
        }
        *(_DWORD *)(v13 + 540) = (unsigned __int8)v6 | v23;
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
        if ( (unsigned int)KiComputeThreadPriority(v13, 0, 0) != *(char *)(v13 + 195) )
        {
          QuantumReset = KiQueryQuantumReset(v13);
          v21 = v20 + (unsigned int)(KiCyclesPerClockQuantum * QuantumReset);
          if ( (*(_DWORD *)(v13 + 120) & 0x20) != 0 )
          {
            _interlockedbittestandreset((volatile signed __int32 *)(v13 + 120), 5u);
          }
          *(_QWORD *)(v13 + 32) = v21;
          KiSetPriorityThread(v13, 0LL, v19);
        }
      }
    }
    *(_QWORD *)(v13 + 64) = 0LL;
    ++*(_BYTE *)(v9 + 17);
  }
  while ( !v11 && v4 != v5 );
  return v11;
}
