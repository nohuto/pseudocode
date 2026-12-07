/*
 * XREFs of PspTerminateProcess
 * Callers:
 *     NtTerminateProcess
 *     PspTerminatePicoProcess
 *     PsTerminateProcess
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceProcessTerminate
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeForceResumeProcess
 *     KeSetProcessSchedulingGroup
 *     PspRundownSingleProcess
 *     PspTerminateAllThreads
 */

__int64 __fastcall PspTerminateProcess(
        volatile signed __int32 *SystemArgument1,
        ULONG_PTR a2,
        unsigned int a3,
        unsigned int a4)
{
  signed __int32 v9; // esi
  int v10; // r15d
  unsigned int v11; // edi
  bool v12; // cf
  volatile signed __int32 *v13; // rsi
  __int64 *v14; // rax
  __int64 *v15; // r14
  unsigned int v16; // eax
  unsigned int v17; // edi

  _m_prefetchw((const void *)(SystemArgument1 + 125));
  v9 = _InterlockedOr(SystemArgument1 + 125, 8u);
  v10 = v9 & 8;
  if ( (v9 & 8) != 0 )
  {
    v11 = a4 | 2;
  }
  else
  {
    if ( (PerfGlobalGroupMask & 1) != 0 )
    {
      EtwTraceProcessTerminate((__int64)SystemArgument1);
    }
    KeSetProcessSchedulingGroup((__int64)SystemArgument1, 0LL);
    v11 = a4 | 4;
    v12 = (v9 & 0x40000000) != 0;
    v13 = SystemArgument1 + 114;
    if ( !v12 )
    {
      v11 = a4;
    }
    v14 = KeAbPreAcquire((__int64)(SystemArgument1 + 114), 0LL, 0LL);
    v15 = v14;
    if ( _interlockedbittestandset64(v13, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)SystemArgument1 + 57,
        (char *)v14,
        (__int64)(SystemArgument1 + 114));
    }
    if ( v15 )
    {
      *((_BYTE *)v15 + 10) = 1;
    }
    if ( *((_DWORD *)SystemArgument1 + 224) && (a3 != -1073741749 || *((_DWORD *)SystemArgument1 + 341) == 259) )
    {
      *((_DWORD *)SystemArgument1 + 341) = a3;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)SystemArgument1 + 57);
    }
    KeAbPostRelease((ULONG_PTR)(SystemArgument1 + 114));
  }
  if ( (SystemArgument1[124] & 0x400) == 0 )
  {
    v16 = PspTerminateAllThreads((PVOID)SystemArgument1, a2, a3, v11);
LABEL_16:
    v17 = v16;
    goto LABEL_17;
  }
  if ( *((_QWORD *)&xmmword_140F067A0 + 1) && (v11 & 8) == 0 )
  {
    v16 = guard_dispatch_icall_no_overrides((__int64)SystemArgument1, a3);
    goto LABEL_16;
  }
  v17 = 290;
  PspRundownSingleProcess((char *)SystemArgument1, 0);
LABEL_17:
  if ( !v10 )
  {
    KeForceResumeProcess((__int64)SystemArgument1);
  }
  return v17;
}
