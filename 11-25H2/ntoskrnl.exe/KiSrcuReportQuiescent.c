/*
 * XREFs of KiSrcuReportQuiescent
 * Callers:
 *     KeClockInterruptNotify
 *     KeDelayExecutionThread
 *     KeRemoveQueueEx
 *     KeSrcuReadUnlock
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiCheckWaitNext
 *     KiRcuCheckQuiescent
 *     KiSrcuCheckQuiescent
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSrcuCompareGraceSequence
 *     KiSrcuNotifyGracePeriodStarted
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 */

__int64 __fastcall KiSrcuReportQuiescent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r13
  unsigned int v6; // r12d
  __int64 *v7; // rdi
  __int64 v8; // r15
  int v9; // r14d
  __int64 v10; // rbp
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v12; // cl
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // rax
  __int64 v20; // rbp
  __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdi
  __int64 v24; // rsi
  __int64 i; // r15
  signed __int64 v27; // r8
  __int64 *v28; // [rsp+68h] [rbp+10h]

  v5 = *(_QWORD *)(a1 + 56);
  v6 = 1;
  v7 = *(__int64 **)(a1 + 40);
  v8 = a2;
  v9 = 1;
  v10 = **(_QWORD **)(a1 + 48);
  v28 = (__int64 *)(a1 + 32);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    v12 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(v12, a2);
    }
  }
  while ( v7 )
  {
    if ( !KxTryToAcquireSpinLock((volatile signed __int32 *)v7 + 4) )
    {
      if ( v9 )
      {
        KiSrcuNotifyGracePeriodStarted(v5, a1);
      }
      else
      {
        _BitScanForward64(&v22, **(_QWORD **)(a1 + 48));
        v23 = *(_QWORD *)v7[1];
        v24 = a1 - (v22 << 6);
        for ( i = v8 - 1; v23; v23 >>= 1 )
        {
          if ( (v23 & 1) != 0 )
          {
            *(_QWORD *)(v24 + 32) = i;
            KiSrcuNotifyGracePeriodStarted(v5, v24);
          }
          v24 += 64LL;
        }
      }
      goto LABEL_28;
    }
    v14 = v7[5];
    if ( (v14 & v10) != 0 )
    {
      goto LABEL_20;
    }
    v15 = KiSrcuCompareGraceSequence(v8, v7[3], v14, v7[3]);
    if ( v15 < 0 )
    {
      goto LABEL_20;
    }
    if ( v16 )
    {
      if ( v15 > 0 )
      {
        v8 = v17;
        v7[6] |= v10 | v16;
      }
    }
    else
    {
      v7[3] = v8;
    }
    *v28 = v8;
    v7[5] |= v10;
    if ( v7[5] != *(_QWORD *)v7[1] )
    {
LABEL_20:
      KxReleaseSpinLock(v7 + 2);
LABEL_28:
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v13) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
        }
        __writecr8(CurrentIrql);
      }
      return 0LL;
    }
    if ( v9 )
    {
      v18 = v7[6];
      if ( v18 )
      {
        _BitScanForward64(&v19, **(_QWORD **)(a1 + 48));
        v20 = a1 - ((unsigned __int64)(unsigned int)v19 << 6);
        do
        {
          if ( (v18 & 1) != 0 )
          {
            *(_QWORD *)(v20 + 32) = v8;
            KiSrcuNotifyGracePeriodStarted(v5, v20);
          }
          v20 += 64LL;
          v18 >>= 1;
        }
        while ( v18 );
      }
    }
    v7[5] = 0LL;
    v7[6] = 0LL;
    KxReleaseSpinLock(v7 + 2);
    v9 = 0;
    v28 = v7 + 4;
    v21 = v7[1];
    v7 = (__int64 *)*v7;
    v10 = *(_QWORD *)(v21 + 8);
  }
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(CurrentIrql);
  }
  while ( (int)KiSrcuCompareGraceSequence(v8, *(_QWORD *)(v5 + 48), *(_QWORD *)(v5 + 48), a4) > 0 )
  {
    if ( v27 == _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 48), v8, v27) )
    {
      return v6;
    }
  }
  return 0;
}
