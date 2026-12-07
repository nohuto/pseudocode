/*
 * XREFs of KiInvokeInterruptServiceRoutine
 * Callers:
 *     KiInterruptDispatchCommon
 * Callees:
 *     __security_check_cookie
 *     EtwGetKernelTraceTimestamp
 *     KeCancelTimer
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiCallInterruptServiceRoutine
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetTimerEx
 *     memset_0
 *     PerfInfoLogInterrupt
 */

bool __fastcall KiInvokeInterruptServiceRoutine(struct _KINTERRUPT *a1, unsigned __int8 CurrentIrql, int a3)
{
  int v6; // edx
  __int64 v7; // r8
  unsigned __int64 SynchronizeIrql; // rsi
  char v9; // r13
  bool v10; // r15
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int8 v12; // al
  unsigned __int8 v13; // r14
  char v15; // [rsp+30h] [rbp-D0h]
  __int128 Object; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+48h] [rbp-B8h]
  int v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+64h] [rbp-9Ch]
  int v20; // [rsp+6Ch] [rbp-94h]
  __int64 v21; // [rsp+70h] [rbp-90h]
  void *v22; // [rsp+78h] [rbp-88h]
  __int128 *p_Object; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  _KTIMER v27; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v28[2]; // [rsp+E0h] [rbp-20h] BYREF

  v19 = 0LL;
  v20 = 0;
  v24 = 0LL;
  v25 = 0LL;
  memset(v28, 0, sizeof(v28));
  Object = 0LL;
  v17 = 0LL;
  memset_0(&v27, 0, sizeof(v27));
  SynchronizeIrql = a1->SynchronizeIrql;
  v9 = 1;
  v15 = 0;
  v10 = 0;
  if ( (_BYTE)SynchronizeIrql )
  {
    if ( CurrentIrql != (_BYTE)SynchronizeIrql )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(SynchronizeIrql);
      if ( KiIrqlFlags )
      {
        LOBYTE(v6) = SynchronizeIrql;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
      }
    }
    if ( (((unsigned __int64)a1->ActualLock + 3) & 0xFFFFFFFFFFFFFFFDuLL) == 0 )
    {
      v9 = 0;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    KeWaitForSingleObject(a1->PassiveEvent, Executive, 0, 0, 0LL);
    v10 = (WORD2(PerfGlobalGroupMask[0]) & 0x4000) != 0;
    if ( (_BYTE)KdDebuggerEnabled && KiPassiveWatchdogTimeout )
    {
      DWORD1(Object) = 0;
      *(_QWORD *)&v17 = (char *)&Object + 8;
      v27.Header.SignalState = 0;
      *((_QWORD *)&Object + 1) = (char *)&Object + 8;
      v27.DueTime.QuadPart = 0LL;
      v27.Header.WaitListHead.Blink = &v27.Header.WaitListHead;
      v27.Header.WaitListHead.Flink = &v27.Header.WaitListHead;
      v22 = &KiPassiveIsrWatchdog;
      v27.Period = 0;
      v27.Processor = 0;
      v26 = 0LL;
      v21 = 0LL;
      p_Object = &Object;
      *((_QWORD *)&v17 + 1) = a1;
      LOWORD(Object) = 1;
      BYTE2(Object) = 6;
      v27.Header.Type = 8;
      v18 = 275;
      KiSetTimerEx((__int64)&v27, -10000000LL * KiPassiveWatchdogTimeout, 0, 0, (__int64)&v18);
      v15 = 1;
    }
  }
  a1->ServiceThread = KeGetCurrentThread();
  if ( v10 )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v28, 0x20004000u);
  }
  v12 = KiCallInterruptServiceRoutine(a1, v9, v7);
  v13 = v12;
  if ( v10 )
  {
    PerfInfoLogInterrupt((__int64)a1, (a3 << 8) | v12, (__int64)v28);
  }
  if ( v15 && !KeCancelTimer(&v27) )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  }
  a1->ServiceThread = 0LL;
  if ( (_BYTE)SynchronizeIrql )
  {
    if ( CurrentIrql != (_BYTE)SynchronizeIrql )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
  else
  {
    KeSetEvent(a1->PassiveEvent, 0, 0);
    KeLeaveCriticalRegion();
  }
  return v13 == 1;
}
