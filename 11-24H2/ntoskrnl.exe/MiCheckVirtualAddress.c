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
  _KPROCESS *Process; // rdx
  __int64 v8; // rax
  _DWORD *v9; // rcx
  signed __int32 v10; // eax
  __int64 v11; // rdx
  signed __int32 v12; // ett
  _KPROCESS *v13; // rdx
  __int64 Flink; // rbx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rax
  int v17; // eax
  int v18; // ecx
  char v19; // al
  int v20; // ecx
  int v21; // r10d
  __int64 result; // rax
  volatile _KAFFINITY_EX *ActiveProcessors; // r8
  unsigned __int64 LockedVadEvent; // rax
  __int64 v25; // rcx
  unsigned int v26; // r10d
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v28; // [rsp+50h] [rbp+8h] BYREF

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
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
  {
    v8 = a1 & 0x7FFFFFFFF000LL;
    if ( (a1 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
    {
      result = qword_140E2DBE8;
      *a2 = 1;
      return result;
    }
    if ( v8 == qword_140E2DBF8 && v8 )
    {
      result = qword_140E2DBF0;
      *a2 = 1;
      return result;
    }
  }
  v9 = (_DWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v9);
    v10 = *v9 & 0x7FFFFFFF;
    while ( 1 )
    {
      v11 = (unsigned int)(v10 + 1);
      v12 = v10;
      v10 = _InterlockedCompareExchange(v9, v11, v10);
      if ( v12 == v10 )
      {
        break;
      }
      if ( v10 < 0 )
      {
        LOBYTE(v11) = -1;
        ExpWaitForSpinLockSharedAndAcquire(v9, v11);
        break;
      }
    }
  }
  else
  {
    LOBYTE(Process) = -1;
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v9, Process);
  }
  v13 = KeGetCurrentThread()->ApcState.Process;
  Flink = (__int64)v13[3].Header.WaitListHead.Flink;
  if ( Flink )
  {
    v15 = a1 >> 12;
    if ( a1 >> 12 >= (*(unsigned int *)(Flink + 24) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 32) << 32))
      && v15 <= (*(unsigned int *)(Flink + 28) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 33) << 32)) )
    {
LABEL_21:
      if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
      {
        v16 = a1 & 0xFFFFFFFFFFFFF000uLL;
        if ( (a1 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
        {
          ProtoPteAddress = qword_140E2DBE8;
          *a2 = 1;
          goto LABEL_31;
        }
        if ( v16 == qword_140E2DBF8 && v16 )
        {
          ProtoPteAddress = qword_140E2DBF0;
          *a2 = 1;
          goto LABEL_31;
        }
      }
      v17 = *(_DWORD *)(Flink + 48);
      if ( (v17 & 4) != 0 )
      {
        goto LABEL_41;
      }
      if ( (v17 & 0x70) == 0x20 && (*(_DWORD *)(Flink + 64) & 0x10) != 0 )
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
        MiUnlockVadCore(v25, 0x11u);
      }
      v18 = *(_DWORD *)(Flink + 48);
      if ( (v18 & 0x200000) != 0 )
      {
        if ( (v18 & 0x70) == 0x10
          || (v18 & 0x70) == 0x30
          || MiIsVadLargePrivate(Flink)
          || (v26 = *(_DWORD *)(Flink + 48), (v26 & 0x2000000) == 0) )
        {
          *a2 = 24;
          goto LABEL_31;
        }
        v21 = (v26 >> 7) & 0x1F;
      }
      else
      {
        if ( (*(_DWORD *)(Flink + 64) & 1) != 0 && (*(_BYTE *)(Flink + 48) & 0x70) != 0x50 )
        {
          goto LABEL_41;
        }
        ProtoPteAddress = MiGetProtoPteAddress(Flink, a1 >> 12, 12, &v28);
        if ( ProtoPteAddress )
        {
          v19 = *(_DWORD *)(Flink + 48) & 0x70;
          v20 = (*(_DWORD *)(Flink + 48) >> 7) & 0x1F;
          *a2 = v20;
          if ( v19 == 32 && v20 == 7 )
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
      *a2 = v21;
      goto LABEL_31;
    }
    Flink = *(_QWORD *)&v13[3].Header.Lock;
    if ( Flink )
    {
      do
      {
        if ( v15 > (*(unsigned int *)(Flink + 28) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 33) << 32)) )
        {
          Flink = *(_QWORD *)(Flink + 8);
        }
        else
        {
          if ( v15 >= (*(unsigned int *)(Flink + 24) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 32) << 32)) )
          {
            break;
          }
          Flink = *(_QWORD *)Flink;
        }
      }
      while ( Flink );
      if ( Flink )
      {
        v13[3].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)Flink;
        goto LABEL_21;
      }
    }
  }
  ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd((volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1, 0xBFFFFFFF);
    _InterlockedDecrement((volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1);
    goto LABEL_36;
  }
  ExpReleaseSpinLockSharedFromDpcLevelInstrumented((char *)&ActiveProcessors[3].StaticBitmap[25] + 4, retaddr);
  result = 0LL;
  *a2 = 24;
  return result;
}
