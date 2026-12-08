/*
 * XREFs of MiCheckVirtualAddress
 * Callers:
 *     MiFindActualFaultingPte
 *     MiInPagePageTable
 *     MiIsFaultPteIntact
 *     MiResolveDemandZeroFault
 *     MiTranslatePageForCopy
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     MiGetProtoPteAddress
 *     MiIsVadLargePrivate
 *     MiLocateLockedVadEvent
 *     MiLockVadCore
 *     MiUnlockVadCore
 *     MiVadExtentCommitted
 */

__int64 __fastcall MiCheckVirtualAddress(unsigned __int64 a1, int *a2, __int64 *a3)
{
  __int64 ProtoPteAddress; // r14
  unsigned __int64 v7; // rax
  _DWORD *v8; // rcx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  _KPROCESS *Process; // rdx
  __int64 Flink; // rbx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rax
  int v15; // eax
  int v16; // ecx
  char v17; // al
  int v18; // ecx
  int v19; // r10d
  __int64 result; // rax
  volatile _KAFFINITY_EX *ActiveProcessors; // r8
  unsigned __int64 LockedVadEvent; // rax
  __int64 v23; // rcx
  unsigned int v24; // r10d
  __int64 retaddr; // [rsp+48h] [rbp+0h]
  __int64 v26; // [rsp+50h] [rbp+8h] BYREF

  ProtoPteAddress = 0LL;
  *a3 = 0LL;
  if ( a1 > 0x7FFFFFFEFFFFLL )
  {
    if ( a1 >= 0xFFFFF68000000000uLL && a1 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      *a2 = 4;
      return 0LL;
    }
LABEL_36:
    *a2 = 24;
    return 0LL;
  }
  if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
  {
    v7 = a1 & 0x7FFFFFFFF000LL;
    if ( (a1 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
    {
      result = qword_140E2DCE8[0];
      *a2 = 1;
      return result;
    }
    if ( v7 == qword_140E2DCF8 && v7 )
    {
      result = qword_140E2DCF0;
      *a2 = 1;
      return result;
    }
  }
  v8 = (_DWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v8);
    v9 = *v8 & 0x7FFFFFFF;
    while ( 1 )
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange(v8, v9 + 1, v9);
      if ( v10 == v9 )
      {
        break;
      }
      if ( v9 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(v8, 0xFFu);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v8, 0xFFu);
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  Flink = (__int64)Process[3].Header.WaitListHead.Flink;
  if ( Flink )
  {
    v13 = a1 >> 12;
    if ( a1 >> 12 >= (*(unsigned int *)(Flink + 24) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 32) << 32))
      && v13 <= (*(unsigned int *)(Flink + 28) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 33) << 32)) )
    {
LABEL_21:
      if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
      {
        v14 = a1 & 0xFFFFFFFFFFFFF000uLL;
        if ( (a1 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
        {
          ProtoPteAddress = qword_140E2DCE8[0];
          *a2 = 1;
          goto LABEL_31;
        }
        if ( v14 == qword_140E2DCF8 && v14 )
        {
          ProtoPteAddress = qword_140E2DCF0;
          *a2 = 1;
          goto LABEL_31;
        }
      }
      v15 = *(_DWORD *)(Flink + 48);
      if ( (v15 & 4) != 0 )
      {
        goto LABEL_41;
      }
      if ( (v15 & 0x70) == 0x20 && (*(_DWORD *)(Flink + 64) & 0x10) != 0 )
      {
        MiLockVadCore(Flink, 1);
        LockedVadEvent = MiLocateLockedVadEvent(Flink, 32);
        if ( LockedVadEvent && *(struct _KTHREAD **)(LockedVadEvent + 8) != KeGetCurrentThread() )
        {
          MiUnlockVadCore(Flink, 0x11u);
LABEL_41:
          *a2 = 24;
LABEL_31:
          *a3 = Flink;
          return ProtoPteAddress;
        }
        MiUnlockVadCore(v23, 0x11u);
      }
      v16 = *(_DWORD *)(Flink + 48);
      if ( (v16 & 0x200000) != 0 )
      {
        if ( (v16 & 0x70) == 0x10
          || (v16 & 0x70) == 0x30
          || MiIsVadLargePrivate(Flink)
          || (v24 = *(_DWORD *)(Flink + 48), (v24 & 0x2000000) == 0) )
        {
          *a2 = 24;
          goto LABEL_31;
        }
        v19 = (v24 >> 7) & 0x1F;
      }
      else
      {
        if ( (*(_DWORD *)(Flink + 64) & 1) != 0 && (*(_BYTE *)(Flink + 48) & 0x70) != 0x50 )
        {
          goto LABEL_41;
        }
        ProtoPteAddress = MiGetProtoPteAddress(Flink, a1 >> 12, 12, &v26);
        if ( ProtoPteAddress )
        {
          v17 = *(_DWORD *)(Flink + 48) & 0x70;
          v18 = (*(_DWORD *)(Flink + 48) >> 7) & 0x1F;
          *a2 = v18;
          if ( v17 == 32 && v18 == 7 )
          {
            *a2 = 256;
          }
        }
        else
        {
          *a2 = 24;
        }
        if ( MiVadExtentCommitted(Flink, a1) )
        {
          goto LABEL_31;
        }
      }
      *a2 = v19;
      goto LABEL_31;
    }
    Flink = *(_QWORD *)&Process[3].Header.Lock;
    if ( Flink )
    {
      do
      {
        if ( v13 > (*(unsigned int *)(Flink + 28) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 33) << 32)) )
        {
          Flink = *(_QWORD *)(Flink + 8);
        }
        else
        {
          if ( v13 >= (*(unsigned int *)(Flink + 24) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 32) << 32)) )
          {
            break;
          }
          Flink = *(_QWORD *)Flink;
        }
      }
      while ( Flink );
      if ( Flink )
      {
        Process[3].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)Flink;
        goto LABEL_21;
      }
    }
  }
  ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd((volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1, 0xBFFFFFFF);
    _InterlockedDecrement((volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1);
    goto LABEL_36;
  }
  ExpReleaseSpinLockSharedFromDpcLevelInstrumented(
    (volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1,
    retaddr);
  result = 0LL;
  *a2 = 24;
  return result;
}
