/*
 * XREFs of MiReturnLockedVadOrNextVa
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLockShared
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetNextVad
 *     MiLockVadShared
 *     MiUnlockAndDereferenceVad
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockVadTree
 *     MiWaitForVadDeletion
 */

__int64 __fastcall MiReturnLockedVadOrNextVa(unsigned __int64 a1, ULONG_PTR *a2, unsigned __int64 *a3)
{
  struct _KTHREAD *CurrentThread; // rbp
  _KPROCESS *Process; // r15
  int v8; // edx
  _DWORD *v9; // rbx
  unsigned __int8 CurrentIrql; // si
  ULONG_PTR v11; // rbx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  ULONG_PTR v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  bool v18; // zf
  __int64 result; // rax
  _KPROCESS *v20; // rcx
  volatile signed __int32 *v21; // r8
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  __int64 *v24; // rax
  __int64 *v25; // rsi
  unsigned __int64 NextVad; // rax
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
LABEL_2:
  v8 = 2;
LABEL_3:
  --CurrentThread->SpecialApcDisable;
  v9 = (_DWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v8) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v9);
    v22 = *v9 & 0x7FFFFFFF;
    while ( 1 )
    {
      v23 = v22;
      v22 = _InterlockedCompareExchange(v9, v22 + 1, v22);
      if ( v23 == v22 )
      {
        break;
      }
      if ( v22 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(v9, CurrentIrql);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v9, CurrentIrql);
  }
  if ( (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    MiUnlockVadTree(0, CurrentIrql);
    v18 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v18 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    *a2 = 0LL;
    return 3221225738LL;
  }
  else
  {
    v11 = *(_QWORD *)&Process[3].Header.Lock;
    if ( v11 )
    {
      v12 = a1 >> 12;
      while ( 1 )
      {
        v13 = v11;
        if ( !v11 )
        {
          break;
        }
        v14 = *(unsigned int *)(v11 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 32) << 32);
        if ( v12 < v14 )
        {
          goto LABEL_16;
        }
        if ( v12 <= (*(unsigned int *)(v11 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 33) << 32)) )
        {
          if ( !_InterlockedIncrement((volatile signed __int32 *)(v11 + 36)) )
          {
            __fastfail(0xEu);
          }
          v20 = KeGetCurrentThread()->ApcState.Process;
          v21 = (volatile signed __int32 *)&v20[2].ActiveProcessors[3].StaticBitmap[25] + 1;
          if ( CurrentIrql == 17 )
          {
            ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&v20[2].ActiveProcessors[3].StaticBitmap[25] + 1);
          }
          else
          {
            if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
            {
              _InterlockedAnd(v21, 0xBFFFFFFF);
              _InterlockedDecrement(v21);
            }
            else
            {
              ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v21, retaddr);
            }
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
          }
          MiLockVadShared((__int64)CurrentThread, v11);
          if ( (*(_DWORD *)(v11 + 48) & 4) == 0 )
          {
            v18 = CurrentThread->SpecialApcDisable++ == -1;
            if ( v18
              && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
            {
              KiCheckForKernelApcDelivery();
            }
            if ( v12 >= (*(unsigned int *)(v11 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 32) << 32))
              && v12 <= (*(unsigned int *)(v11 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 33) << 32)) )
            {
              *a2 = v11;
              return 0LL;
            }
            MiUnlockAndDereferenceVadShared(v11);
            goto LABEL_2;
          }
          LODWORD(CurrentThread[1].Queue) &= ~0x4000u;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 40), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(v11 + 40));
          }
          KeAbPostRelease(v11 + 40);
          v18 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v18
            && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          --CurrentThread->SpecialApcDisable;
          v24 = KeAbPreAcquire(v11 + 40, 0LL, 0LL);
          v25 = v24;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 40), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v11 + 40), (char *)v24, v11 + 40);
          }
          if ( v25 )
          {
            *((_BYTE *)v25 + 10) = 1;
          }
          LODWORD(CurrentThread[1].Queue) |= 0x80u;
          MiWaitForVadDeletion(v11);
          MiUnlockAndDereferenceVad(v11);
          v8 = 2;
          v18 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v18
            && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
            goto LABEL_2;
          }
          goto LABEL_3;
        }
        if ( v12 < v14 )
        {
LABEL_16:
          v15 = *(_QWORD *)v11;
        }
        else
        {
          v15 = *(_QWORD *)(v11 + 8);
        }
        v11 = v15;
        if ( !v15 )
        {
          v16 = *(unsigned int *)(v13 + 24);
          if ( (v16 | ((unsigned __int64)*(unsigned __int8 *)(v13 + 32) << 32)) >= v12 )
          {
            v17 = (v16 | ((unsigned __int64)*(unsigned __int8 *)(v13 + 32) << 32)) << 12;
            goto LABEL_23;
          }
          NextVad = MiGetNextVad(v13);
          if ( NextVad )
          {
            v17 = (*(unsigned int *)(NextVad + 24) | ((unsigned __int64)*(unsigned __int8 *)(NextVad + 32) << 32)) << 12;
            goto LABEL_23;
          }
          break;
        }
      }
    }
    v17 = 0x7FFFFFFF0000LL;
LABEL_23:
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1);
    if ( CurrentIrql != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    v18 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v18 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    result = 0LL;
    *a3 = v17;
    *a2 = 0LL;
  }
  return result;
}
