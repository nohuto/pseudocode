/*
 * XREFs of PfSnTraceTimerRoutine
 * Callers:
 *     KiProcessExpiredTimerList
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExQueueWorkItem
 *     ExReleaseRundownProtection_0
 *     Feature_PfSnTraceTimerRoutineCoalesce__private_IsEnabledDeviceUsageNoInline
 *     KeSetCoalescableTimer
 *     KiSetTimerEx
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PfSnTraceGetLogEntry
 */

void __fastcall PfSnTraceTimerRoutine(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v5; // r8d
  int v6; // eax
  bool v7; // zf
  unsigned __int64 *v8; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  _KTIMER *v10; // rcx
  unsigned __int64 v11; // r9
  struct _KDPC *Dpca; // [rsp+20h] [rbp-18h]
  unsigned __int64 *v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = 0LL;
  if ( *((_DWORD *)DeferredContext + 100) )
  {
    goto LABEL_20;
  }
  v5 = *((_DWORD *)DeferredContext + 85);
  if ( *((_DWORD *)DeferredContext + 83) <= v5 )
  {
    v5 = *((_DWORD *)DeferredContext + 83);
  }
  v6 = *((_DWORD *)DeferredContext + 81);
  if ( v6 > v5 )
  {
    v6 = v5;
  }
  *(_DWORD *)&DeferredContext[4 * (*((_DWORD *)DeferredContext + 82))++ + 284] = v5 - v6;
  *((_DWORD *)DeferredContext + 81) = v5;
  if ( (int)PfSnTraceGetLogEntry((__int64)DeferredContext, 1u, &v13) < 0 )
  {
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)DeferredContext + 100, 10, 0) == 0;
    goto LABEL_8;
  }
  v8 = v13;
  *v13 &= 0xFuLL;
  v8[1] = 0LL;
  *v8 = *v8 & 0xFFFFFFFFFFFFFFF0uLL | 4;
  if ( *((_DWORD *)DeferredContext + 82) >= dword_140E67214 )
  {
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)DeferredContext + 100, 4, 0) == 0;
LABEL_8:
    if ( v7 )
    {
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(DeferredContext + 368), DelayedWorkQueue);
    }
    goto LABEL_20;
  }
  KxAcquireSpinLock((PKSPIN_LOCK)DeferredContext + 34);
  if ( !*((_DWORD *)DeferredContext + 100) && ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)DeferredContext + 45) )
  {
    IsEnabledDeviceUsageNoInline = Feature_PfSnTraceTimerRoutineCoalesce__private_IsEnabledDeviceUsageNoInline();
    Dpca = (struct _KDPC *)(DeferredContext + 208);
    v10 = (_KTIMER *)(DeferredContext + 136);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v11 = -*((_QWORD *)DeferredContext + 25);
      if ( *((__int64 *)DeferredContext + 25) > 0 )
      {
        v11 = *((_QWORD *)DeferredContext + 25);
      }
      KeSetCoalescableTimer(v10, *(LARGE_INTEGER *)(DeferredContext + 200), 0, v11 / 0x186A0, Dpca);
    }
    else
    {
      KiSetTimerEx((__int64)v10, *((_QWORD *)DeferredContext + 25), 0, 0, (__int64)Dpca);
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)DeferredContext + 34);
LABEL_20:
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)DeferredContext + 45);
}
