/*
 * XREFs of RtlpAcquireSRWLockSharedContended
 * Callers:
 *     LdrpCallTlsInitializers
 *     LdrpFindLoadedDllByAddress
 *     LdrpFindLoadedDllByHandle
 *     LdrpFindLoadedDllByName
 *     LdrpGetFromMUIMemCache
 *     RtlAcquireSRWLockShared
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceRemoveStack
 *     RtlpxLookupFunctionTable
 * Callees:
 *     NtWaitForAlertByThreadId
 *     RtlAbPreAcquire
 *     RtlBackoff
 *     RtlpOptimizeSRWLockList
 *     RtlpWaitCouldDeadlock
 *     ZwTerminateProcess
 */

__int64 __fastcall RtlpAcquireSRWLockSharedContended(volatile signed __int64 *Address, __int64 a2, signed __int64 a3)
{
  void *UniqueThread; // rcx
  bool v7; // cl
  char *v8; // rdx
  bool v9; // zf
  signed __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  signed __int64 v14; // rcx
  __int64 result; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  int i; // edx
  __int128 v19; // [rsp+20h] [rbp-30h] BYREF
  __int128 v20; // [rsp+30h] [rbp-20h]
  __int128 v21; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+80h] [rbp+30h] BYREF

  v22 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  while ( ((a3 & 2) != 0 || (a3 & 1) != 0 && (a3 & 0xFFFFFFFFFFFFFFF0uLL) == 0)
       && (!RtlpSrwLockAllowImplicitUpgrade || (a3 & 1) != 0) )
  {
    if ( RtlpWaitCouldDeadlock() )
    {
      ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_THREAD_IS_TERMINATING);
    }
    UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
    *(_QWORD *)&v20 = 0LL;
    *((_QWORD *)&v20 + 1) = UniqueThread;
    v7 = 0;
    DWORD1(v21) = 2;
    if ( (a3 & 2) != 0 )
    {
      *((_QWORD *)&v19 + 1) = 0LL;
      LODWORD(v21) = -1;
      *(_QWORD *)&v19 = a3 & 0xFFFFFFFFFFFFFFF0uLL;
      v8 = (char *)((unsigned __int64)&v19 | a3 & 9 | 6);
      v7 = (a3 & 4) == 0;
    }
    else
    {
      LODWORD(v21) = -2;
      *((_QWORD *)&v19 + 1) = &v19;
      v8 = (char *)&v19 + 3;
    }
    v10 = _InterlockedCompareExchange64(Address, (signed __int64)v8, a3);
    v9 = a3 == v10;
    a3 = v10;
    if ( v9 )
    {
      if ( v7 )
      {
        RtlpOptimizeSRWLockList(Address, (signed __int64)v8);
      }
      if ( SharedUserData.UnparkedProcessorCount > 1u )
      {
        if ( SharedUserData.ProcessorFeatures[35] )
        {
          v11 = __rdtsc();
          v12 = v11 + (unsigned int)SRWLockSpinCycleCount;
          while ( 1 )
          {
            __asm { monitorx rax, rcx, rdx }
            if ( (BYTE4(v21) & 2) == 0 )
            {
              break;
            }
            v16 = v11;
            v17 = __rdtsc();
            v11 = v17;
            if ( v17 < v16 || v17 >= v12 )
            {
              break;
            }
            __asm { mwaitx  rax, rcx, rbx }
          }
        }
        else
        {
          for ( i = 0;
                (BYTE4(v21) & 2) != 0 && i != SRWLockSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield;
                ++i )
          {
            _mm_pause();
          }
        }
      }
      if ( _interlockedbittestandreset((volatile signed __int32 *)&v21 + 1, 1u) )
      {
        do
        {
          NtWaitForAlertByThreadId((PVOID)Address, 0LL);
          if ( a2 )
          {
            RtlAbPreAcquire((__int64)Address, a2);
          }
        }
        while ( (BYTE4(v21) & 4) == 0 );
      }
    }
    else
    {
LABEL_25:
      RtlBackoff(&v22);
      _m_prefetchw((const void *)Address);
      a3 = *Address;
    }
  }
  v14 = (a3 | 1) + 16;
  if ( (a3 & 2) != 0 )
  {
    v14 = a3 | 1;
  }
  result = _InterlockedCompareExchange64(Address, v14, a3);
  if ( a3 != result )
  {
    goto LABEL_25;
  }
  return result;
}
