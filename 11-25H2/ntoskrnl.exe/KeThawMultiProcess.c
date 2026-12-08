/*
 * XREFs of KeThawMultiProcess
 * Callers:
 *     PsThawMultiProcess
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseProcessLockExclusive
 *     KiThawSingleThread
 */

__int64 __fastcall KeThawMultiProcess(__int64 a1, char a2, unsigned int a3)
{
  _QWORD **v4; // rdi
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *CurrentPrcb; // r15
  LONG *v9; // r13
  __int64 v10; // rdx
  unsigned int v11; // esi
  signed __int8 v12; // cl
  unsigned __int64 v13; // r8
  _QWORD *i; // rax
  int v15; // ecx
  _QWORD *j; // rbx

  v4 = (_QWORD **)(a1 + 48);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v9 = (LONG *)(a1 + 64);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  v10 = *(unsigned int *)(a1 + 336);
  v11 = v10 + ((*(_DWORD *)(a1 + 136) >> 3) & 1);
  if ( !a2 )
  {
    v15 = 0;
    if ( a3 <= (unsigned int)v10 )
    {
      v15 = v10 - a3;
    }
    *(_DWORD *)(a1 + 336) = v15;
    if ( (_DWORD)v10 && !v15 )
    {
      goto LABEL_14;
    }
LABEL_10:
    LOBYTE(v10) = CurrentIrql;
    KiReleaseProcessLockExclusive((struct _KPROCESS *)a1, v10);
    return v11;
  }
  v12 = _interlockedbittestandreset((volatile signed __int32 *)(a1 + 136), 3u);
  v13 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 72) - SharedUserData.InterruptTimeBias;
  if ( (*(_DWORD *)(a1 + 136) & 0x10) != 0 )
  {
    for ( i = *v4; i != v4; i = (_QWORD *)*i )
    {
      *(i - 64) += v13;
    }
  }
  if ( !v12 )
  {
    goto LABEL_10;
  }
LABEL_14:
  for ( j = *v4; j != v4; j = (_QWORD *)*j )
  {
    KiThawSingleThread((__int64)CurrentPrcb, (__int64)(j - 95), 0, a2);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v9);
  KiExitDispatcher(CurrentPrcb, 0, 1, 0, CurrentIrql);
  return v11;
}
