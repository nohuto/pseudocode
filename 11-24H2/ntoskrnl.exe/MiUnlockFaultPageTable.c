/*
 * XREFs of MiUnlockFaultPageTable
 * Callers:
 *     MiMakeSystemCacheRangeValid
 *     MiResolvePageTablePage
 *     MiUnlockStealVm
 *     MiUnlockSystemVa
 *     MiUserFault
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
 */

void __fastcall MiUnlockFaultPageTable(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rdi
  char v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  volatile signed __int32 *v10; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  char v12; // al
  __int64 v13; // rdx
  volatile signed __int64 **v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  bool v17; // di
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  struct _KPRCB *v21; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  char v23; // cl
  unsigned __int32 v24; // eax
  __int64 v25; // rdx
  unsigned __int32 v26; // ett
  signed __int32 v27[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)a1;
  if ( v1 )
  {
    if ( *(_WORD *)(a1 + 10) )
    {
      v4 = *(_BYTE *)(a1 + 13) & 2;
      v5 = ((unsigned __int64)*(unsigned __int16 *)(a1 + 8) << 12) + (v1 << 25 >> 16 << 25 >> 16);
      if ( v5 < 0xFFFFF68000000000uLL || v5 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        v4 |= 5u;
      }
      else if ( (*(_DWORD *)(v3 + 184) & 0xF) == 0 )
      {
        v4 |= 4u;
      }
      MiAddWorkingSetEntries(v3, v5, *(unsigned __int16 *)(a1 + 10), v4);
      *(_WORD *)(a1 + 10) = 0;
    }
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 != 0xFFFFF6FB7DBEDF68uLL )
    {
      if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0
        || v6 < 0xFFFFF6FB7DBED000uLL
        || v6 > 0xFFFFF6FB7DBEDFFFuLL
        || (v7 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
      {
        if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0 && v6 >= 0xFFFFF6FB7DBED000uLL && v6 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v23 = (2 * ((__int64)(v6 + 0x90482413000LL) >> 3)) & 0x1F;
          _InterlockedAnd(
            &dword_140E2F22C[(unsigned __int64)(2 * (unsigned int)((__int64)(v6 + 0x90482413000LL) >> 3)) >> 5],
            ~(2 << v23) & ~(1 << v23));
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)v6, 0xCFFFFFFFFFFFFFFFuLL);
        }
      }
      else
      {
        v8 = (v6 >> 3) & 0x1FF;
        v9 = *(_DWORD *)(v7 + 4 * v8);
        v10 = (volatile signed __int32 *)(v7 + 4 * v8);
        if ( (v9 & 0x3FFFFFFF) != 0 )
        {
          if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
          {
            _InterlockedAnd(v10, 0xBFFFFFFF);
            _InterlockedDecrement(v10);
          }
          else
          {
            ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v10, retaddr);
          }
        }
        else
        {
          if ( v9 >= 0 )
          {
            KeBugCheckEx(0x10u, (ULONG_PTR)v10, 0x100uLL, 0LL, 0LL);
          }
          if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
          {
            *v10 = 0;
          }
          else
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v10, retaddr);
          }
        }
      }
      goto LABEL_10;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v12 = *(_DWORD *)(v3 + 184) & 0xF;
    if ( v12 )
    {
      if ( v12 == 7 )
      {
        v13 = 1LL;
      }
      else
      {
        v13 = 3LL;
        if ( v12 == 5 )
        {
          v13 = 0LL;
        }
      }
    }
    else
    {
      v13 = 2LL;
    }
    v14 = (volatile signed __int64 **)&CurrentPrcb->SelfmapLockHandle[v13];
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented(v14, retaddr);
      goto LABEL_10;
    }
    _m_prefetchw(v14);
    v15 = (__int64)*v14;
    if ( !*v14 )
    {
      if ( v14 == (volatile signed __int64 **)_InterlockedCompareExchange64(v14[1], 0LL, (signed __int64)v14) )
      {
LABEL_10:
        *(_BYTE *)(a1 + 13) |= 4u;
        *(_QWORD *)(a1 + 16) = 0LL;
        return;
      }
      v15 = KxWaitForLockChainValid((__int64 *)v14);
    }
    *v14 = 0LL;
    v16 = (__int64)v14[1];
    if ( (((unsigned __int8)v16 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v15 + 8), v16)) & 4) != 0 )
    {
      _InterlockedOr(v27, 0);
      v17 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v20, _InterlockedExchange64((volatile __int64 *)(v19 + 8 * v18 + 15867616), 0LL));
      if ( v17 )
      {
        v21 = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)v21->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v24 = *SchedulerAssist;
          do
          {
            v25 = v24;
            LODWORD(v25) = v24 & 0xFFDFFFFF;
            v26 = v24;
            v24 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v24 & 0xFFDFFFFF, v24);
          }
          while ( v26 != v24 );
          if ( (v24 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v21, v25, SchedulerAssist);
          }
        }
        _enable();
      }
    }
    goto LABEL_10;
  }
}
