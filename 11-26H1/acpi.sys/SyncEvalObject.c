/*
 * XREFs of SyncEvalObject
 * Callers:
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPackageElement
 * Callees:
 *     AcpiDiagTraceAmlError
 *     AsyncEvalObject
 *     GetObjectPath
 *     GetThreadCurrentContext
 *     LogError
 *     LogSchedEvent
 *     NestAsyncEvalObject
 *     PrintDebugMessage
 *     RestartContext
 */

__int64 __fastcall SyncEvalObject(_WORD *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v8; // eax
  char v9; // r14
  __int64 ThreadCurrentContext; // rdi
  KIRQL v11; // r10
  KIRQL CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // r11
  __int64 v14; // r9
  __int64 v15; // r8
  unsigned int restarted; // eax
  unsigned int v17; // ebx
  KIRQL v18; // al
  NTSTATUS v20; // eax
  const void *v21; // rsi
  KIRQL v22; // al
  const char *ObjectPath; // rax
  const char *v24; // rdx
  char *v25; // rdi
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-49h]
  _QWORD *v27; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v28[2]; // [rsp+48h] [rbp-21h] BYREF
  __int128 v29; // [rsp+58h] [rbp-11h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-1h] BYREF
  int v31; // [rsp+D0h] [rbp+67h] BYREF

  v28[1] = 8LL;
  v28[0] = a1 + 60;
  v31 = 0;
  v27 = v28;
  v29 = 0LL;
  memset(&Event, 0, 20);
  v8 = EmClientRuleEvaluate(
         (__int64)&GUID_EM_RULE_AMLI_ALLOW_INVALID_RECLAIM_MEMORY_MAP_ON_EVAL,
         (__int64)&v27,
         1LL,
         (__int64)&v31);
  if ( v8 >= 0 && v31 == 2 || (v9 = 0, v8 == -1073741818) && v31 )
  {
    v9 = 1;
    _InterlockedAdd(&gAllowInvalidReclaimMemoryMap, 1u);
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  byte_14008BB80 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  ThreadCurrentContext = GetThreadCurrentContext();
  KeReleaseSpinLock(&SpinLock, v11);
  if ( !ThreadCurrentContext )
  {
    CurrentIrql = KeGetCurrentIrql();
    CurrentThread = KeGetCurrentThread();
    if ( (gDebugger & 0x8000) != 0 && qword_14008BD20 )
    {
      v14 = (unsigned int)gReadyQueue;
      v15 = 9LL * (_InterlockedExchangeAdd((_DWORD *)&qword_14008BD18 + 1, 1u) % (unsigned int)qword_14008BD18);
      *((_QWORD *)qword_14008BD20 + v15 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *((_DWORD *)qword_14008BD20 + 2 * v15) = 1398361667;
      *((_QWORD *)qword_14008BD20 + v15 + 2) = CurrentThread;
      *((_QWORD *)qword_14008BD20 + v15 + 3) = 0LL;
      *((_QWORD *)qword_14008BD20 + v15 + 4) = 0LL;
      *((_QWORD *)qword_14008BD20 + v15 + 5) = v14;
      *((_QWORD *)qword_14008BD20 + v15 + 6) = CurrentIrql;
      *((_QWORD *)qword_14008BD20 + v15 + 7) = a1;
      *((_QWORD *)qword_14008BD20 + v15 + 8) = 0LL;
    }
    restarted = AsyncEvalObject((__int64)a1, a2, a3, a4, (__int64)EvalMethodComplete, (__int64)&v29, 0);
    goto LABEL_8;
  }
  if ( (*(_DWORD *)(ThreadCurrentContext + 64) & 0x100) != 0 )
  {
    v17 = -1072431098;
    LogError(-1072431098);
    AcpiDiagTraceAmlError(ThreadCurrentContext, -1072431098);
    PrintDebugMessage(0xB3u, 0LL, 0LL, 0LL, 0LL);
    KeGetCurrentIrql();
    goto LABEL_10;
  }
  v22 = KeGetCurrentIrql();
  LogSchedEvent(1314085198, ThreadCurrentContext, v22, (__int64)a1, 0LL);
  v17 = NestAsyncEvalObject(a1, a2, a3, a4, (__int64)Timeout, (__int64)&v29);
  if ( v17 == 32772 )
  {
    restarted = RestartContext(ThreadCurrentContext, 0);
LABEL_8:
    v17 = restarted;
  }
  v18 = KeGetCurrentIrql();
  if ( v17 == 32772 )
  {
    if ( v18 >= 2u )
    {
      v17 = -1072431098;
      LogError(-1072431098);
      AcpiDiagTraceAmlError(ThreadCurrentContext, -1072431098);
      ObjectPath = GetObjectPath((__int64)a1);
      v24 = byte_140073290;
      if ( ObjectPath )
      {
        v24 = ObjectPath;
      }
      v25 = (char *)ObjectPath;
      PrintDebugMessage(0xB5u, v24, 0LL, 0LL, 0LL);
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
      }
    }
    else
    {
      while ( 1 )
      {
        v20 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v21 = (const void *)v20;
        if ( v20 )
        {
          break;
        }
        v17 = v29;
        if ( (_DWORD)v29 == 32771 )
        {
          v17 = RestartContext(*((__int64 *)&v29 + 1), 0);
        }
        if ( v17 != 32772 )
        {
          goto LABEL_10;
        }
      }
      v17 = -1072431098;
      LogError(-1072431098);
      AcpiDiagTraceAmlError(ThreadCurrentContext, -1072431098);
      PrintDebugMessage(0xB4u, v21, 0LL, 0LL, 0LL);
    }
  }
LABEL_10:
  if ( v9 )
  {
    _InterlockedDecrement(&gAllowInvalidReclaimMemoryMap);
  }
  return v17;
}
