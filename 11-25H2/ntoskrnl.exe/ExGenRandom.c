/*
 * XREFs of ExGenRandom
 * Callers:
 *     ?KiAdaptThreadIdealProcessorForProcessIdealSetChange@@YAXPEAU_KPROCESS@@PEAU_KTHREAD@@PEAU_KAFFINITY_EX@@2PEAE3PEAK@Z
 *     ?KiSetProcessConcurrencyCount@@YAXPEAU_KPROCESS@@T_KI_PROCESS_CONCURRENCY_COUNT@@PEAE@Z
 *     CcBcbProfiler
 *     CcInitializeCacheManager
 *     CmpCmdInit
 *     EtwpCovSampCaptureContextStart
 *     EtwpCovSampStrideSamplerInitialize
 *     ExInitializePoolTracker
 *     ExpInitializePrivatePools
 *     ExpInitSystemPhase0
 *     ExpTimerInitialization
 *     IopInitializeInMemoryDumpData
 *     KeStartThread
 *     MiAddSubRegionEntropy
 *     MiAllocateNewSubAllocatedRegion
 *     MiAssignHalEntropy
 *     MiAssignSystemVa
 *     MiAssignTopLevelRanges
 *     MiBuildDynamicRegion
 *     MiCreateZeroThreadContext
 *     MiGenerateSecureCookie
 *     MiGetBackgroundHugePageToZero
 *     MiInitializeBootDefaults
 *     MiInitializeNonPagedPool
 *     MiInitializePartitionFreeZeroLists
 *     MiInitializeProcessBottomUpEntropy
 *     MiInitializeProcessTopDownEntropy
 *     MiInitializeRelocations
 *     MiInitializeSharedUserData
 *     MiInitializeSystemPtes
 *     MiInitializeTopLevelBitmap
 *     MiInitializeUltraSpace
 *     MiInitSystem
 *     MiMapViewOfImageSection
 *     MiProcessLoadConfigForDriver
 *     MiReserveDriverPtes
 *     MiSelectImageBase
 *     MiSelectOverflowDllBase
 *     MmInitializeProcessor
 *     NtQueryInformationProcess
 *     ObInitSystem
 *     PspNotifyThreadCreation
 *     PspPrepareSystemDllInitBlock
 *     PspSetupUserStack
 *     PspTlsInitialize
 *     PspWow64InitThreadGuestx86
 *     RtlHpGlobalsInitialize
 *     RtlpCreateHeapEncoding
 *     RtlRandom
 *     RtlRandomEx
 *     sub_1406A2590
 *     sub_14070CC70
 *     sub_1409B4ADC
 *     sub_140BF6610
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

__int64 __fastcall ExGenRandom(int a1)
{
  __int64 v1; // rdi
  unsigned __int8 CurrentIrql; // si
  unsigned int v3; // ecx
  char *v4; // r9
  int v5; // edx
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // ebx
  unsigned int v10; // ebx
  unsigned int i; // eax
  __int64 v15; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpLFGRngLock, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((struct _LIST_ENTRY *)&ExpLFGRngLock);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)&ExpLFGRngLock);
  }
  if ( (_DWORD)v1 == 1 && ExpRemainingLeftoverBootRngData )
  {
    v15 = (unsigned int)(ExpRemainingLeftoverBootRngData - 1);
    v9 = ExpLeftoverBootRngData[v15];
    --ExpRemainingLeftoverBootRngData;
    memset(&ExpLeftoverBootRngData[v15], 0, sizeof(_DWORD));
  }
  else
  {
    v3 = 0;
    v4 = (char *)&ExpLFGRngState + 228 * v1;
    v5 = *((_DWORD *)v4 + 55);
    v6 = *((_DWORD *)v4 + 56);
    if ( v5 != 54 )
    {
      v3 = v5 + 1;
    }
    v7 = v3;
    v8 = 0LL;
    if ( v6 != 54 )
    {
      v8 = (unsigned int)(v6 + 1);
    }
    v9 = *(_DWORD *)&v4[4 * v7] - *(_DWORD *)&v4[4 * v8];
    *(_DWORD *)&v4[4 * v7] = v9;
    *((_DWORD *)v4 + 55) = v7;
    *((_DWORD *)v4 + 56) = v8;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64(&ExpLFGRngLock, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented(&ExpLFGRngLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  v10 = ExpRNGAuxiliarySeed ^ v9;
  if ( _bittest64(&KeFeatureBits, 0x20u) )
  {
    for ( i = 0; i < 0xA; ++i )
    {
      __asm { rdrand  edx }
      if ( _CF )
      {
        v10 ^= _EDX;
        return v10;
      }
    }
  }
  return v10;
}
