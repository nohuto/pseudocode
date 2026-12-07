/*
 * XREFs of UcOnUnexpectedCodePath
 * Callers:
 *     RtlLogUnexpectedCodepath
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeInsertQueueApc
 *     KeReleaseSpinLock
 *     RtlCaptureStackBackTrace
 *     UcpFindOrCreateTelemetryRecord
 *     UcpLogEventGenerateDump
 */

__int64 __fastcall UcOnUnexpectedCodePath(unsigned int *a1)
{
  unsigned int v1; // ebx
  struct _KTHREAD *CurrentThread; // rdi
  KIRQL v5; // al
  KIRQL v6; // bp
  _QWORD *TelemetryRecord; // rax
  __int64 v8; // rsi
  signed __int64 v9; // rdx
  PVOID Pool2; // rdi
  void *v11; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-20h]
  unsigned int v13; // [rsp+2Ch] [rbp-1Ch]
  unsigned int v14; // [rsp+30h] [rbp-18h]
  int v15; // [rsp+34h] [rbp-14h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v1 = 0;
  v15 = 0;
  CurrentThread = KeGetCurrentThread();
  v11 = retaddr;
  v12 = *a1;
  v13 = a1[1];
  v14 = a1[2];
  if ( UcpLockOwningThread && CurrentThread == (struct _KTHREAD *)UcpLockOwningThread )
  {
    return 3221225485LL;
  }
  v5 = KeAcquireSpinLockRaiseToDpc(&UcSpinLock);
  UcpLockOwningThread = (__int64)CurrentThread;
  v6 = v5;
  TelemetryRecord = UcpFindOrCreateTelemetryRecord((__int64)&v11);
  v8 = (__int64)TelemetryRecord;
  if ( TelemetryRecord )
  {
    ++*((_DWORD *)TelemetryRecord + 4);
    ++*((_DWORD *)TelemetryRecord + 5);
    v9 = (signed __int64)(SharedUserData.TickCountQuad * KeMaximumIncrement) / 10000;
    if ( (unsigned __int64)(v9 - TelemetryRecord[1]) > 0xEA60 )
    {
      UcpLockOwningThread = 0LL;
      TelemetryRecord[1] = v9;
      KeReleaseSpinLock(&UcSpinLock, v6);
      if ( KeGetCurrentIrql() )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xF0uLL, 'pacU');
        if ( Pool2 )
        {
          *((_QWORD *)Pool2 + 1) = KeGetCurrentThread();
          *(_WORD *)Pool2 = 18;
          *((_QWORD *)Pool2 + 4) = AlpcMessageDeleteProcedure;
          *((_QWORD *)Pool2 + 5) = PspUserApcKernelRoutine;
          *((_QWORD *)Pool2 + 6) = UcpApcNormalRoutine;
          *((_BYTE *)Pool2 + 2) = 88;
          *((_WORD *)Pool2 + 40) = 0;
          *((_QWORD *)Pool2 + 7) = Pool2;
          *((_BYTE *)Pool2 + 82) = 0;
          RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)Pool2 + 14, 0LL);
          *((_QWORD *)Pool2 + 11) = *(_QWORD *)a1;
          *((_DWORD *)Pool2 + 24) = a1[2];
          *((_QWORD *)Pool2 + 13) = v8;
          if ( !(unsigned __int8)KeInsertQueueApc((__int64)Pool2, 0LL, 0LL, 0LL) )
          {
            ExFreePoolWithTag(Pool2, 0);
            return (unsigned int)-1073741823;
          }
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      else
      {
        UcpLogEventGenerateDump(a1, v8);
      }
      return v1;
    }
  }
  else
  {
    v1 = -1073741801;
  }
  UcpLockOwningThread = 0LL;
  KeReleaseSpinLock(&UcSpinLock, v6);
  return v1;
}
