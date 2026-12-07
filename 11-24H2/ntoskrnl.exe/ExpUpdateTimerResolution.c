/*
 * XREFs of ExpUpdateTimerResolution
 * Callers:
 *     ExSetTimerResolution
 *     ExUpdateTimerResolutionPolicy
 *     NtSetTimerResolution
 * Callees:
 *     ExpUpdateTimerConfiguration
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxReleaseSpinLock
 *     KxWaitForSpinLockAndAcquire
 *     PoTraceSystemTimerResolutionUpdate
 */

__int64 __fastcall ExpUpdateTimerResolution(char a1, unsigned int a2, unsigned __int8 *a3)
{
  unsigned int v3; // r9d
  unsigned __int8 CurrentIrql; // di
  __int64 i; // rax
  __int64 result; // rax
  int v8; // ebx
  __int64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v3 = a2;
  if ( a3 )
  {
    CurrentIrql = *a3;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpKernelResolutionLock, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&ExpKernelResolutionLock);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&ExpKernelResolutionLock);
    }
    v3 = v10;
  }
  if ( a1 )
  {
    if ( v3 >= ExpLastRequestedTime || KeMaximumIncrement <= v3 )
    {
LABEL_16:
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd64((volatile signed __int64 *)&ExpKernelResolutionLock, 0LL);
      }
      else
      {
        KiReleaseSpinLockInstrumented((volatile signed __int64 *)&ExpKernelResolutionLock, retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      return (unsigned int)KePseudoHrTimeIncrement;
    }
  }
  else
  {
    v3 = KeMaximumIncrement;
    v10 = KeMaximumIncrement;
    if ( ExpKernelResolutionCount && ExpKernelRequestedTimerResolution < KeMaximumIncrement )
    {
      v3 = ExpKernelRequestedTimerResolution;
      v10 = ExpKernelRequestedTimerResolution;
    }
    for ( i = ExpTimerResolutionListHead; (__int64 *)i != &ExpTimerResolutionListHead; i = *(_QWORD *)i )
    {
      if ( (*(_DWORD *)(i - 940) & 0x1000) != 0 && *(_DWORD *)(i + 24) < v3 && (*(_DWORD *)(i + 92) & 0x4000000) == 0 )
      {
        v3 = *(_DWORD *)(i + 24);
        v10 = v3;
      }
    }
  }
  if ( v3 < KeMinimumIncrement )
  {
    v3 = KeMinimumIncrement;
    v10 = KeMinimumIncrement;
  }
  if ( v3 == ExpLastRequestedTime )
  {
    goto LABEL_16;
  }
  v8 = KePseudoHrTimeIncrement;
  ExpLastRequestedTime = v3;
  KxReleaseSpinLock((volatile signed __int64 *)&ExpKernelResolutionLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  ExpUpdateTimerConfiguration((__int64)&v10, 0LL, 0LL);
  result = v10;
  if ( v8 != v10 )
  {
    PoTraceSystemTimerResolutionUpdate();
    return v10;
  }
  return result;
}
