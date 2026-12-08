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

__int64 __fastcall KiSrcuReportQuiescent(__int64 a1, __int64 a2)
{
  __int64 v3; // r13
  unsigned int v4; // r12d
  __int64 *v5; // rdi
  __int64 v6; // r15
  int v7; // r14d
  __int64 v8; // rbp
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v10; // cl
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rax
  __int64 v17; // rbp
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdi
  __int64 v21; // rsi
  __int64 i; // r15
  signed __int64 v24; // r8
  __int64 *v25; // [rsp+68h] [rbp+10h]

  v3 = *(_QWORD *)(a1 + 56);
  v4 = 1;
  v5 = *(__int64 **)(a1 + 40);
  v6 = a2;
  v7 = 1;
  v8 = **(_QWORD **)(a1 + 48);
  v25 = (__int64 *)(a1 + 32);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    v10 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(v10, a2);
    }
  }
  while ( v5 )
  {
    if ( !KxTryToAcquireSpinLock((volatile signed __int32 *)v5 + 4) )
    {
      if ( v7 )
      {
        KiSrcuNotifyGracePeriodStarted(v3, a1);
      }
      else
      {
        _BitScanForward64(&v19, **(_QWORD **)(a1 + 48));
        v20 = *(_QWORD *)v5[1];
        v21 = a1 - (v19 << 6);
        for ( i = v6 - 1; v20; v20 >>= 1 )
        {
          if ( (v20 & 1) != 0 )
          {
            *(_QWORD *)(v21 + 32) = i;
            KiSrcuNotifyGracePeriodStarted(v3, v21);
          }
          v21 += 64LL;
        }
      }
      goto LABEL_28;
    }
    if ( (v5[5] & v8) != 0 )
    {
      goto LABEL_20;
    }
    v12 = KiSrcuCompareGraceSequence(v6, v5[3]);
    if ( v12 < 0 )
    {
      goto LABEL_20;
    }
    if ( v13 )
    {
      if ( v12 > 0 )
      {
        v6 = v14;
        v5[6] |= v8 | v13;
      }
    }
    else
    {
      v5[3] = v6;
    }
    *v25 = v6;
    v5[5] |= v8;
    if ( v5[5] != *(_QWORD *)v5[1] )
    {
LABEL_20:
      KxReleaseSpinLock(v5 + 2);
LABEL_28:
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v11) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
        }
        __writecr8(CurrentIrql);
      }
      return 0LL;
    }
    if ( v7 )
    {
      v15 = v5[6];
      if ( v15 )
      {
        _BitScanForward64(&v16, **(_QWORD **)(a1 + 48));
        v17 = a1 - ((unsigned __int64)(unsigned int)v16 << 6);
        do
        {
          if ( (v15 & 1) != 0 )
          {
            *(_QWORD *)(v17 + 32) = v6;
            KiSrcuNotifyGracePeriodStarted(v3, v17);
          }
          v17 += 64LL;
          v15 >>= 1;
        }
        while ( v15 );
      }
    }
    v5[5] = 0LL;
    v5[6] = 0LL;
    KxReleaseSpinLock(v5 + 2);
    v7 = 0;
    v25 = v5 + 4;
    v18 = v5[1];
    v5 = (__int64 *)*v5;
    v8 = *(_QWORD *)(v18 + 8);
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
  while ( (int)KiSrcuCompareGraceSequence(v6, *(_QWORD *)(v3 + 48)) > 0 )
  {
    if ( v24 == _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 48), v6, v24) )
    {
      return v4;
    }
  }
  return 0;
}
