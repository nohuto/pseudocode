/*
 * XREFs of KiRcuFlushCompleted
 * Callers:
 *     KeClockInterruptNotify
 *     KeDelayExecutionThread
 *     KeRemoveQueueEx
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiCheckWaitNext
 *     KiRcuCheckQuiescent
 *     KiRcuFlushCompletedDpcRoutine
 *     KiRcuFlushCompletedWorkerRoutine
 *     KiRcuStartGracePeriod
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeInsertQueueDpc
 *     KeReleaseSpinLock
 *     KeSignalGate
 *     KiSrcuCompareGraceSequence
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 *     ObGetCurrentIrql
 */

void __fastcall KiRcuFlushCompleted(int a1)
{
  unsigned __int8 CurrentIrql; // al
  unsigned __int64 v3; // rbx
  int v4; // edi
  __int64 v5; // r10
  __int64 *i; // r8
  __int64 v7; // r8
  _QWORD **v8; // r9
  int v9; // r11d
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rax
  _QWORD *v16; // [rsp+20h] [rbp-18h] BYREF
  _QWORD **v17; // [rsp+28h] [rbp-10h]

  if ( (__int64 *)qword_140F11E70 != &qword_140F11E70 )
  {
    CurrentIrql = ObGetCurrentIrql();
    v3 = CurrentIrql;
    if ( CurrentIrql > 2u )
    {
      KeInsertQueueDpc(&Dpc, 0LL, 0LL);
      return;
    }
    v4 = 0;
    v17 = &v16;
    v16 = &v16;
    if ( CurrentIrql < 2u )
    {
      KeAcquireSpinLockRaiseToDpc(&qword_140F11E58);
    }
    else if ( !KxTryToAcquireSpinLock((volatile signed __int32 *)&qword_140F11E58) )
    {
LABEL_33:
      _InterlockedOr(&dword_140F11EE0, 2u);
      if ( _InterlockedCompareExchange(&dword_140F11EE0, 3, 2) == 2 )
      {
        ExQueueWorkItem(&stru_140F11EC0, CriticalWorkQueue);
      }
      return;
    }
    v5 = qword_140F11E60;
    for ( i = (__int64 *)qword_140F11E70;
          i != &qword_140F11E70 && (int)KiSrcuCompareGraceSequence(v5, i[2], (__int64)i, (__int64)i) >= 0;
          i = *(__int64 **)v7 )
    {
      if ( v3 > (*(_QWORD *)(v7 + 24) & 3uLL) )
      {
        v4 = v9;
      }
      if ( a1 || (*(_QWORD *)(v7 + 24) & 0xFFFFFFFFFFFFFFFCuLL) <= 8 )
      {
        v10 = *v8;
        v11 = (_QWORD *)(v7 + 8);
        v7 = *(_QWORD *)(v7 + 8);
        if ( (_QWORD **)(*v8)[1] != v8
          || *(_QWORD ***)v7 != v8
          || (*(_QWORD *)v7 = v10, v10[1] = v7, v12 = v17, *v17 != &v16) )
        {
LABEL_31:
          __fastfail(3u);
        }
        *v11 = v17;
        *v8 = &v16;
        *v12 = v8;
        v17 = v8;
      }
      else
      {
        v4 = v9;
      }
    }
    if ( (unsigned __int8)v3 < 2u )
    {
      KeReleaseSpinLock(&qword_140F11E58, v3);
    }
    else
    {
      KxReleaseSpinLock((volatile signed __int64 *)&qword_140F11E58);
    }
    while ( 1 )
    {
      v13 = v16;
      if ( v16 == &v16 )
      {
        break;
      }
      v14 = *v16;
      if ( *(_QWORD **)(*v16 + 8LL) != v16 )
      {
        goto LABEL_31;
      }
      v15 = (_QWORD *)v16[1];
      if ( (_QWORD *)*v15 != v16 )
      {
        goto LABEL_31;
      }
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      if ( v13[3] >> 2 == 1LL )
      {
        KeSignalGate((volatile signed __int32 *)v13[4]);
      }
      else if ( v13[3] >> 2 == 3LL )
      {
        ExFreePoolWithTag((PVOID)v13[4], 0);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v13[4], v13[5]);
      }
    }
    if ( v4 )
    {
      goto LABEL_33;
    }
  }
}
