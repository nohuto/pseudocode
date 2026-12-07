/*
 * XREFs of ExpDebuggerWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgBreakPointWithStatus
 *     DbgPrintEx
 *     EtwWmitraceWorker
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmDbgMarkPfnModifiedWorker
 *     MmGetDefaultPagePriority
 *     MmPrefetchVirtualMemory
 *     PsGetNextProcess
 *     PsQuitNextProcessThread
 *     PsTerminateProcess
 */

void __fastcall ExpDebuggerWorker(__int64 a1, __int64 a2, __int64 a3)
{
  _KPROCESS *v3; // rsi
  __int64 v4; // rbp
  char v5; // r14
  char DefaultPagePriority; // al
  int v7; // ebx
  __int64 *v8; // rdi
  __int64 *v9; // rcx
  __int64 *NextProcess; // rax
  __int64 v11; // r9
  int v12; // eax
  unsigned __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+28h] [rbp-50h]
  __int128 v15; // [rsp+30h] [rbp-48h] BYREF
  __int128 v16; // [rsp+40h] [rbp-38h]
  __int128 v17; // [rsp+50h] [rbp-28h]

  v3 = (_KPROCESS *)ExpDebuggerProcessAttach;
  v4 = ExpDebuggerProcessKill;
  v5 = EtwWmitraceWork;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  DefaultPagePriority = MmGetDefaultPagePriority(a1, a2, a3);
  v13 = ExpDebuggerPageIn;
  v14 = 1LL;
  ExpDebuggerProcessKill = 0LL;
  v7 = DefaultPagePriority & 7 | 0xB8;
  ExpDebuggerProcessAttach = 0LL;
  ExpDebuggerPageIn = 0LL;
  _InterlockedExchange(&ExpDebuggerWork, 0);
  MmDbgMarkPfnModifiedWorker();
  v8 = 0LL;
  if ( v3 || v4 )
  {
    v9 = 0LL;
    while ( 1 )
    {
      NextProcess = PsGetNextProcess(v9);
      v8 = NextProcess;
      if ( !NextProcess )
      {
        break;
      }
      if ( NextProcess == (__int64 *)v3 )
      {
        KiStackAttachProcess(v3, 0, (__int64)&v15);
        goto LABEL_12;
      }
      v9 = NextProcess;
      if ( NextProcess == (__int64 *)v4 )
      {
        PsTerminateProcess((volatile signed __int32 *)NextProcess, 0x40010004u);
        goto LABEL_24;
      }
    }
    v11 = (__int64)v3;
    if ( !v3 )
    {
      v11 = v4;
    }
    DbgPrintEx(0, 0, "EX debug work: Unable to find process %p\n", v11, v13, v14, v15, v16, v17);
  }
LABEL_12:
  if ( v13 )
  {
    v12 = MmPrefetchVirtualMemory(-(__int64)(v13 < 0xFFFF800000000000uLL), 1uLL, (__int64)&v13, v7);
    if ( v12 < 0 )
    {
      DbgPrintEx(0, 0, "EX page in: MmPrefetchVirtualMemory failed, 0x%08x\n", v12);
    }
  }
  if ( v5 )
  {
    EtwWmitraceWorker();
  }
  if ( v3 || v4 || v13 || v5 )
  {
    DbgBreakPointWithStatus(7u);
  }
  if ( v8 )
  {
    KiUnstackDetachProcess((__int64)&v15, 0);
LABEL_24:
    PsQuitNextProcessThread(v8);
  }
}
