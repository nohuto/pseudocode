/*
 * XREFs of MiReleaseFaultState
 * Callers:
 *     MiFaultGetFileExtents
 *     MiFinishHardFault
 *     MiIdealClusterPage
 *     MiInPagePageTable
 *     MiIssueHardFault
 *     MiKernelWriteToExecutableMemory
 *     MiPrivateFixup
 *     MiStealPage
 *     MiUserFault
 *     MiWaitForCollidedFaultComplete
 *     MmAccessFault
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     MiAddWorkingSetEntries
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiReleaseFaultState(__int64 a1, unsigned __int8 a2, _BYTE *a3)
{
  __int64 v3; // r14
  __int64 v5; // rsi
  char v8; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  volatile signed __int32 *v15; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  char v17; // al
  __int64 v18; // rdx
  volatile signed __int64 **v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rcx
  bool v22; // di
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  struct _KPRCB *v26; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  char v28; // cl
  unsigned __int32 v29; // eax
  __int64 v30; // rdx
  unsigned __int32 v31; // ett
  signed __int32 v32[8]; // [rsp+0h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)a1;
  if ( !v3 )
  {
    goto LABEL_11;
  }
  if ( *(_WORD *)(a1 + 10) )
  {
    v8 = *(_BYTE *)(a1 + 13) & 2;
    v9 = ((unsigned __int64)*(unsigned __int16 *)(a1 + 8) << 12) + (v3 << 25 >> 16 << 25 >> 16);
    if ( v9 < 0xFFFFF68000000000uLL || v9 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v8 |= 5u;
    }
    else if ( (*(_DWORD *)(v5 + 184) & 0xF) == 0 )
    {
      v8 |= 4u;
    }
    MiAddWorkingSetEntries(v5, v9, *(unsigned __int16 *)(a1 + 10), v8);
    *(_WORD *)(a1 + 10) = 0;
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0xFFFFF6FB7DBEDF68uLL )
  {
    if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0
      || v10 < 0xFFFFF6FB7DBED000uLL
      || v10 > 0xFFFFF6FB7DBEDFFFuLL
      || (v12 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
    {
      if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0 && v10 >= 0xFFFFF6FB7DBED000uLL && v10 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        v28 = (2 * ((__int64)(v10 + 0x90482413000LL) >> 3)) & 0x1F;
        _InterlockedAnd(
          &dword_140E2F22C[(unsigned __int64)(2 * (unsigned int)((__int64)(v10 + 0x90482413000LL) >> 3)) >> 5],
          ~(2 << v28) & ~(1 << v28));
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v10, 0xCFFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      v13 = (v10 >> 3) & 0x1FF;
      v14 = *(_DWORD *)(v12 + 4 * v13);
      v15 = (volatile signed __int32 *)(v12 + 4 * v13);
      if ( (v14 & 0x3FFFFFFF) != 0 )
      {
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd(v15, 0xBFFFFFFF);
          _InterlockedDecrement(v15);
        }
        else
        {
          ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v15, retaddr);
        }
      }
      else
      {
        if ( v14 >= 0 )
        {
          KeBugCheckEx(0x10u, (ULONG_PTR)v15, 0x100uLL, 0LL, 0LL);
        }
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          *v15 = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v15, retaddr);
        }
      }
    }
    goto LABEL_10;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v17 = *(_DWORD *)(v5 + 184) & 0xF;
  if ( v17 )
  {
    if ( v17 == 7 )
    {
      v18 = 1LL;
    }
    else
    {
      v18 = 3LL;
      if ( v17 == 5 )
      {
        v18 = 0LL;
      }
    }
  }
  else
  {
    v18 = 2LL;
  }
  v19 = (volatile signed __int64 **)&CurrentPrcb->SelfmapLockHandle[v18];
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented(v19, retaddr);
    goto LABEL_10;
  }
  _m_prefetchw(v19);
  v20 = (__int64)*v19;
  if ( *v19 )
  {
LABEL_32:
    *v19 = 0LL;
    v21 = (__int64)v19[1];
    if ( (((unsigned __int8)v21 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v20 + 8), v21)) & 4) != 0 )
    {
      _InterlockedOr(v32, 0);
      v22 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v25, _InterlockedExchange64((volatile __int64 *)(v24 + 8 * v23 + 15867616), 0LL));
      if ( v22 )
      {
        v26 = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)v26->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v29 = *SchedulerAssist;
          do
          {
            v30 = v29;
            LODWORD(v30) = v29 & 0xFFDFFFFF;
            v31 = v29;
            v29 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v29 & 0xFFDFFFFF, v29);
          }
          while ( v31 != v29 );
          if ( (v29 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v26, v30, SchedulerAssist);
          }
        }
        _enable();
      }
    }
    goto LABEL_10;
  }
  if ( v19 != (volatile signed __int64 **)_InterlockedCompareExchange64(v19[1], 0LL, (signed __int64)v19) )
  {
    v20 = KxWaitForLockChainValid((__int64 *)v19);
    goto LABEL_32;
  }
LABEL_10:
  *(_BYTE *)(a1 + 13) |= 4u;
  *(_QWORD *)(a1 + 16) = 0LL;
LABEL_11:
  if ( a3 )
  {
    *a3 = *(_BYTE *)(a1 + 12);
  }
  else
  {
    a2 = *(_BYTE *)(a1 + 12);
  }
  if ( (*(_BYTE *)(a1 + 13) & 1) != 0 )
  {
    MiUnlockWorkingSetExclusive(v5, a2);
  }
  else
  {
    MiUnlockWorkingSetShared(v5, a2);
  }
  return v3;
}
