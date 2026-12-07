/*
 * XREFs of MiEmptyDecayClusterTimers
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDecayNodeNowEmpty
 *     MiRelinkDecayClusterTimer
 *     MiRelinkStandbyPage
 *     MiUnlinkDecayClusterTimer
 *     MiUnlockPage
 */

unsigned __int64 __fastcall MiEmptyDecayClusterTimers(__int64 a1)
{
  int InterruptTimeBias; // edx
  unsigned __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // r13
  unsigned int v6; // r12d
  unsigned __int8 CurrentIrql; // bl
  __int64 v8; // rcx
  __int64 v9; // r15
  __int64 v10; // rdi
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  ULONG_PTR v13; // rbp
  LONG *v14; // rcx
  __int64 v15; // rcx
  int v16; // [rsp+50h] [rbp+8h]

  InterruptTimeBias = SharedUserData.InterruptTimeBias;
  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias - *(_QWORD *)(a1 + 16104);
  if ( result < 0x989680 )
  {
    return result;
  }
  v4 = *(_DWORD *)(a1 + 16096) & 3;
  *(_QWORD *)(a1 + 16104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  v5 = (unsigned int)v4;
  v6 = ((_BYTE)v4 + 1) & 3;
  if ( *(_QWORD *)(a1 + 8 * v4 + 16064) >> 33 != 0x7FFFFFFFLL )
  {
    goto LABEL_14;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(InterruptTimeBias) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, InterruptTimeBias);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E35CA0);
  if ( *(_QWORD *)(a1 + 8 * v5 + 16064) >> 33 == 0x7FFFFFFFLL )
  {
    *(_DWORD *)(a1 + 16096) = v6;
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E35CA0);
    goto LABEL_7;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E35CA0);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
LABEL_13:
  __writecr8(CurrentIrql);
  while ( 1 )
  {
LABEL_14:
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(InterruptTimeBias) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, InterruptTimeBias);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(a1 + 3736));
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E35CA0);
    v8 = *(_QWORD *)(a1 + 8 * v5 + 16064) >> 33;
    if ( v8 == 0x7FFFFFFF )
    {
      break;
    }
    v9 = v8 + qword_140E35C80;
    v10 = 48 * (v8 + qword_140E35C80) - 0x220000000000LL;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E35CA0);
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 3736));
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      goto LABEL_13;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E35CA0);
    v11 = *(_QWORD *)(v10 + 16);
    if ( qword_140E2DD00 && (v11 & 0x10) == 0 )
    {
      v11 &= ~qword_140E2DD00;
    }
    v12 = (v11 >> 12) & 0xFFFFFFFFFFLL;
    if ( v12 == v9 )
    {
      if ( (*(_DWORD *)(v10 + 32) & 0x8000000) != 0 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E35CA0);
        MiUnlinkDecayClusterTimer(v10);
        MiRelinkDecayClusterTimer(v10, v6);
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E35CA0);
      }
      else
      {
        MiDecayNodeNowEmpty(v9);
      }
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 3736));
      v13 = v10;
      goto LABEL_28;
    }
    v13 = 48 * v12 - 0x220000000000LL;
    v14 = (LONG *)(a1 + 3736);
    if ( !_interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v16 = *(_DWORD *)(v13 + 32);
      ExReleaseSpinLockSharedFromDpcLevel(v14);
      MiRelinkStandbyPage(v13, HIBYTE(v16) & 7);
LABEL_28:
      v15 = v13;
      goto LABEL_29;
    }
    ExReleaseSpinLockSharedFromDpcLevel(v14);
    v15 = v10;
LABEL_29:
    MiUnlockPage(v15, CurrentIrql);
  }
  *(_DWORD *)(a1 + 16096) = v6;
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E35CA0);
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 3736));
LABEL_7:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
