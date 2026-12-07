/*
 * XREFs of PsShutdownSystem
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     __security_check_cookie
 *     EtwUnregister
 *     ExfAcquireReleasePushLockExclusive
 *     KeWaitForMultipleObjects
 *     KiLeaveCriticalRegionUnsafe
 *     MiUnmapViewOfSection
 *     ObFastReplaceObject
 *     ObfDereferenceObject
 *     PsEnumProcesses
 *     PsGetNextProcess
 *     PsGetServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     PspGetNextSilo
 *     PspWaitForUsermodeExit
 *     PsReferenceSiloContext
 *     PsTerminateProcess
 *     PsTerminateServerSilo
 *     ZwClose
 */

__int64 PsShutdownSystem()
{
  unsigned int v0; // r12d
  void *ServerSiloGlobals; // r15
  __int64 *i; // rcx
  __int64 *NextSilo; // rax
  __int64 *v5; // rbx
  unsigned int v6; // esi
  __int64 v7; // rdi
  __int64 *NextProcess; // rbx
  int v9; // eax
  int v10; // ecx
  NTSTATUS v11; // r14d
  PVOID *v12; // rbx
  __int64 v13; // rbp
  volatile signed __int32 *v14; // rcx
  __int64 **v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rdx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v19; // rbp
  void *v20; // r14
  void *UserWaitTime; // rcx
  REGHANDLE v22; // rcx
  signed __int32 v23[8]; // [rsp+0h] [rbp-88h] BYREF
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-48h] BYREF
  PVOID Object[2]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v26; // [rsp+58h] [rbp-30h]

  Timeout.QuadPart = -1000000000LL;
  *(_OWORD *)Object = 0LL;
  v26 = 0LL;
  v0 = 1;
  ServerSiloGlobals = PsGetServerSiloGlobals(0LL);
  if ( _InterlockedCompareExchange64(&PspShutdownThread, (signed __int64)KeGetCurrentThread(), 0LL) )
  {
    return 0LL;
  }
  if ( PsIsCurrentThreadInServerSilo() )
  {
    NT_ASSERT("PsIsCurrentThreadInServerSilo() == 0");
  }
  for ( i = 0LL; ; i = v5 )
  {
    NextSilo = PspGetNextSilo(i, 1);
    v5 = NextSilo;
    if ( !NextSilo )
    {
      break;
    }
    PsTerminateServerSilo((PESILO)NextSilo, STATUS_SYSTEM_SHUTDOWN);
  }
  PsEnumProcesses((__int64 (__fastcall *)(_QWORD *, __int64))PspFreezeProcessWorker, 0LL);
  v6 = 0;
  do
  {
    while ( 1 )
    {
      v7 = 0LL;
      NextProcess = PsGetNextProcess(0LL);
      if ( NextProcess )
      {
        do
        {
          v9 = *((_DWORD *)NextProcess + 383);
          if ( (v9 & 0x1000) == 0
            && NextProcess != PsIdleProcess
            && NextProcess != *((__int64 **)ServerSiloGlobals + 106)
            && (v9 & 0x40000000) == 0 )
          {
            v10 = PsTerminateProcess((volatile signed __int32 *)NextProcess, -1073741077);
            if ( (*((_DWORD *)NextProcess + 125) & 4) == 0 && v10 != 290 && (unsigned int)v7 < 3 )
            {
              PsReferenceSiloContext(NextProcess);
              Object[v7] = NextProcess;
              v7 = (unsigned int)(v7 + 1);
            }
          }
          NextProcess = PsGetNextProcess(NextProcess);
        }
        while ( NextProcess );
        if ( (_DWORD)v7 )
        {
          v11 = KeWaitForMultipleObjects(v7, Object, WaitAny, Executive, 0, 0, &Timeout, 0LL);
          v12 = Object;
          v13 = (unsigned int)v7;
          do
          {
            ObfDereferenceObject(*v12++);
            --v13;
          }
          while ( v13 );
          if ( v11 == STATUS_TIMEOUT )
          {
            break;
          }
        }
      }
      v6 = 0;
      if ( !(_DWORD)v7 )
      {
        goto LABEL_26;
      }
    }
    ++v6;
  }
  while ( v6 <= 0xA || PsContinueWaiting );
  v0 = 0;
LABEL_26:
  if ( PopShutdownCleanly )
  {
    v14 = (volatile signed __int32 *)*((_QWORD *)ServerSiloGlobals + 106);
    if ( v14 )
    {
      PsTerminateProcess(v14, -1073741077);
      PspWaitForUsermodeExit(*((_QWORD *)ServerSiloGlobals + 106));
    }
  }
  v15 = (__int64 **)PspSystemDlls;
  v16 = 6LL;
  do
  {
    if ( *v15 )
    {
      v17 = (*v15)[4];
      if ( v17 )
      {
        MiUnmapViewOfSection(PsInitialSystemProcess, v17, 0, 0);
      }
      CurrentThread = KeGetCurrentThread();
      v19 = **v15;
      v20 = (void *)ObFastReplaceObject((volatile __int64 *)v19, 0LL);
      if ( v20 )
      {
        --CurrentThread->KernelApcDisable;
        _InterlockedOr(v23, 0);
        if ( (*(_QWORD *)(v19 + 8) & 1) != 0 )
        {
          ExfAcquireReleasePushLockExclusive((unsigned __int64 *)(v19 + 8));
        }
        KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
        ObfDereferenceObject(v20);
      }
    }
    ++v15;
    --v16;
  }
  while ( v16 );
  ZwClose(*((HANDLE *)PspSystemPartition + 16));
  *((_QWORD *)PspSystemPartition + 16) = 0LL;
  UserWaitTime = (void *)PsInitialSystemProcess[1].UserWaitTime;
  if ( (unsigned __int64)UserWaitTime >= 2 )
  {
    ObfDereferenceObject(UserWaitTime);
    PsInitialSystemProcess[1].UserWaitTime = 1LL;
  }
  v22 = qword_140E08670;
  qword_140E08670 = 0LL;
  dword_140E08650 = 0;
  EtwUnregister(v22);
  return v0;
}
