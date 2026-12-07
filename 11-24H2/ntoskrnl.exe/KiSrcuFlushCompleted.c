/*
 * XREFs of KiSrcuFlushCompleted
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
 *     KiSrcuFlushCompletedDpcRoutine
 *     KiSrcuStartGracePeriod
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeInsertQueueDpc
 *     KeReleaseSpinLock
 *     KeSignalGate
 *     KiSrcuCompareGraceSequence
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 *     ObGetCurrentIrql
 */

void __fastcall KiSrcuFlushCompleted(__int64 a1)
{
  __int64 *v1; // r14
  KIRQL CurrentIrql; // di
  KSPIN_LOCK *v4; // rcx
  __int64 v5; // r9
  volatile signed __int32 ***v6; // r8
  volatile signed __int32 **v7; // rax
  volatile signed __int32 ****v8; // rcx
  volatile signed __int32 **v9; // rax
  KSPIN_LOCK *v10; // rcx
  volatile signed __int32 *v11; // rcx
  __int64 v12; // rdx
  volatile signed __int32 **v13; // rax
  volatile signed __int32 *v14; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 **v15; // [rsp+28h] [rbp-10h]

  v1 = (__int64 *)(a1 + 64);
  if ( (__int64 *)*v1 != v1 )
  {
    CurrentIrql = ObGetCurrentIrql();
    if ( CurrentIrql > 2u )
    {
LABEL_5:
      KeInsertQueueDpc((PRKDPC)(a1 + 80), 0LL, 0LL);
      return;
    }
    v15 = &v14;
    v4 = (KSPIN_LOCK *)(a1 + 40);
    v14 = (volatile signed __int32 *)&v14;
    if ( CurrentIrql < 2u )
    {
      KeAcquireSpinLockRaiseToDpc(v4);
    }
    else if ( !KxTryToAcquireSpinLock((volatile signed __int32 *)v4) )
    {
      goto LABEL_5;
    }
    v5 = *(_QWORD *)(a1 + 48);
    while ( (__int64 *)*v1 != v1 && (int)KiSrcuCompareGraceSequence(v5, *(_QWORD *)(*v1 + 16), *v1, v5) >= 0 )
    {
      v7 = *v6;
      if ( (*v6)[1] != (volatile signed __int32 *)v6
        || (v8 = (volatile signed __int32 ****)v6[1], *v8 != v6)
        || (*v8 = (volatile signed __int32 ***)v7,
            v7[1] = (volatile signed __int32 *)v8,
            v9 = v15,
            *v15 != (volatile signed __int32 *)&v14) )
      {
LABEL_22:
        __fastfail(3u);
      }
      v6[1] = v15;
      *v6 = &v14;
      *v9 = (volatile signed __int32 *)v6;
      v15 = (volatile signed __int32 **)v6;
    }
    v10 = (KSPIN_LOCK *)(a1 + 40);
    if ( CurrentIrql < 2u )
    {
      KeReleaseSpinLock(v10, CurrentIrql);
    }
    else
    {
      KxReleaseSpinLock((volatile signed __int64 *)v10);
    }
    while ( 1 )
    {
      v11 = v14;
      if ( v14 == (volatile signed __int32 *)&v14 )
      {
        break;
      }
      v12 = *(_QWORD *)v14;
      if ( *(volatile signed __int32 **)(*(_QWORD *)v14 + 8LL) != v14 )
      {
        goto LABEL_22;
      }
      v13 = (volatile signed __int32 **)*((_QWORD *)v14 + 1);
      if ( *v13 != v14 )
      {
        goto LABEL_22;
      }
      *v13 = (volatile signed __int32 *)v12;
      *(_QWORD *)(v12 + 8) = v13;
      KeSignalGate(v11 + 6);
    }
  }
}
