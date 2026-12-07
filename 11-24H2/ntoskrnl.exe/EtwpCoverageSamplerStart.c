/*
 * XREFs of EtwpCoverageSamplerStart
 * Callers:
 *     EtwpSetCoverageSamplerInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpCoverageSamplerAllocateTable
 *     EtwpCovSampCaptureContextStart
 *     EtwpUpdateGlobalGroupMasks
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeProfileCallback
 *     KeLeaveCriticalRegion
 *     KeSetIntervalProfile
 *     KeStartProfile
 *     MmEnumerateSystemImages
 *     PsEnumProcesses
 *     PsReferenceSiloContext
 *     PsSetLoadImageNotifyRoutineEx
 */

__int64 __fastcall EtwpCoverageSamplerStart(_DWORD *SiloContext)
{
  int v2; // r14d
  _QWORD *Table; // rax
  int ImageNotifyRoutine; // edi
  PVOID *v5; // rdx
  unsigned int v6; // ecx
  unsigned int v7; // edi
  int v8; // eax
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v10; // rax
  __int64 *v11; // rdi
  __int64 v12; // r15
  __int64 v13; // rcx
  int v14; // edx

  v2 = 0;
  Table = EtwpCoverageSamplerAllocateTable(SiloContext[9]);
  *((_QWORD *)SiloContext + 208) = Table;
  if ( !Table )
  {
    ImageNotifyRoutine = -1073741670;
    goto LABEL_31;
  }
  ++SiloContext[424];
  v5 = (PVOID *)*((_QWORD *)SiloContext + 211);
  if ( *v5 != SiloContext + 420 )
  {
    __fastfail(3u);
  }
  *Table = SiloContext + 420;
  Table[1] = v5;
  *v5 = Table;
  *((_QWORD *)SiloContext + 211) = Table;
  v6 = SiloContext[17];
  v7 = SiloContext[16];
  if ( v6 )
  {
    v7 /= v6;
  }
  v8 = SiloContext[6];
  if ( (v8 & 4) == 0 )
  {
    if ( (v8 & 2) == 0 )
    {
      guard_dispatch_icall_no_overrides(1LL);
      if ( (SiloContext[6] & 1) != 0 )
      {
        ImageNotifyRoutine = -1073741637;
        goto LABEL_31;
      }
    }
    v2 = 10 * v7;
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 2) != 0 )
    {
      v2 = EtwpProfileInterval;
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = KeAbPreAcquire((__int64)&EtwpCovSampGlobals, 0LL, 0LL);
  v11 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&EtwpCovSampGlobals, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&EtwpCovSampGlobals, (char *)v10, (__int64)&EtwpCovSampGlobals);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  qword_140EFF3A8 = (__int64)KeGetCurrentThread();
  if ( qword_140EFF3B8 )
  {
    ImageNotifyRoutine = -1073740008;
    goto LABEL_31;
  }
  ImageNotifyRoutine = EtwpCovSampCaptureContextStart(SiloContext + 6);
  if ( ImageNotifyRoutine >= 0 )
  {
    v12 = qword_140EFF3C8;
    PsReferenceSiloContext(SiloContext);
    qword_140EFF3B8 = (ULONG_PTR)SiloContext;
    _InterlockedExchange64((volatile __int64 *)&stru_140EFF3C0, 0LL);
    SiloContext[415] |= 1u;
    ImageNotifyRoutine = PsSetLoadImageNotifyRoutineEx((PLOAD_IMAGE_NOTIFY_ROUTINE)EtwpCovSampImageNotify, 0LL);
    if ( ImageNotifyRoutine >= 0 )
    {
      SiloContext[415] |= 2u;
      PsEnumProcesses(
        (__int64 (__fastcall *)(_QWORD *, __int64))EtwpCovSampEnumerateProcess,
        (__int64)(SiloContext + 4));
      MmEnumerateSystemImages((__int64)EtwpCovSampEnumerateDriver, (__int64)(SiloContext + 4));
      v13 = EtwpHostSiloState;
      v14 = *(_DWORD *)(EtwpHostSiloState + 4844) | 4;
      *(_DWORD *)(EtwpHostSiloState + 4844) = v14;
      if ( (SiloContext[6] & 8) == 0 )
      {
        *(_DWORD *)(v13 + 4848) |= 4u;
      }
      if ( (SiloContext[6] & 0x10) == 0 )
      {
        *(_DWORD *)(v13 + 4848) |= 0x200u;
      }
      if ( (SiloContext[6] & 0x20) == 0 )
      {
        *(_DWORD *)(v13 + 4844) = v14 | 0x1000;
      }
      EtwpUpdateGlobalGroupMasks(v13, 0, 9u);
      SiloContext[415] |= 4u;
      if ( (SiloContext[6] & 4) == 0 )
      {
        KeInitializeProfileCallback((_DWORD *)(v12 + 16), (__int64)EtwpCovSampProfileInterrupt, v12, 0);
        KeSetIntervalProfile(v2, *(__int16 *)(v12 + 624));
        ImageNotifyRoutine = KeStartProfile(v12 + 16);
        if ( ImageNotifyRoutine < 0 )
        {
          goto LABEL_31;
        }
        SiloContext[415] |= 8u;
      }
      ImageNotifyRoutine = 0;
    }
  }
LABEL_31:
  if ( (struct _KTHREAD *)qword_140EFF3A8 == KeGetCurrentThread() )
  {
    qword_140EFF3A8 = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCovSampGlobals, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCovSampGlobals);
    }
    KeAbPostRelease((ULONG_PTR)&EtwpCovSampGlobals);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)ImageNotifyRoutine;
}
