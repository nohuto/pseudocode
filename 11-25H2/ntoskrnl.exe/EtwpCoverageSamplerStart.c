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
  int v2; // ecx
  unsigned __int64 v3; // r14
  __int16 v4; // r12
  _QWORD *Table; // rax
  int ImageNotifyRoutine; // edi
  PVOID *v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // edi
  int v10; // eax
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v12; // rax
  __int64 *v13; // rdi
  __int64 v14; // r15
  __int64 v15; // rcx
  int v16; // edx
  __int128 v18; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+40h] [rbp-38h]
  int v20; // [rsp+80h] [rbp+8h] BYREF

  v20 = 0;
  v2 = SiloContext[9];
  LODWORD(v3) = 0;
  v18 = 0LL;
  v19 = 0LL;
  v4 = 0;
  Table = EtwpCoverageSamplerAllocateTable(v2);
  *((_QWORD *)SiloContext + 208) = Table;
  if ( !Table )
  {
    ImageNotifyRoutine = -1073741670;
    goto LABEL_34;
  }
  ++SiloContext[424];
  v7 = (PVOID *)*((_QWORD *)SiloContext + 211);
  if ( *v7 != SiloContext + 420 )
  {
    __fastfail(3u);
  }
  *Table = SiloContext + 420;
  Table[1] = v7;
  *v7 = Table;
  *((_QWORD *)SiloContext + 211) = Table;
  v8 = SiloContext[17];
  v9 = SiloContext[16];
  if ( v8 )
  {
    v9 /= v8;
  }
  v10 = SiloContext[6];
  if ( (v10 & 4) == 0 )
  {
    if ( (v10 & 2) == 0 )
    {
      LODWORD(v18) = 2;
      if ( (int)guard_dispatch_icall_no_overrides(1LL, 24LL, &v18, &v20) >= 0 && BYTE4(v18) )
      {
        v4 = 2;
        v3 = v9 * (unsigned __int64)(unsigned int)EtwCPUSpeedInMHz / 5;
        goto LABEL_16;
      }
      if ( (SiloContext[6] & 1) != 0 )
      {
        ImageNotifyRoutine = -1073741637;
        goto LABEL_34;
      }
    }
    LODWORD(v3) = 10 * v9;
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 2) != 0 )
    {
      LODWORD(v3) = EtwpProfileInterval;
    }
  }
LABEL_16:
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v12 = KeAbPreAcquire((__int64)&EtwpCovSampGlobals, 0LL, 0LL);
  v13 = v12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&EtwpCovSampGlobals, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&EtwpCovSampGlobals, (char *)v12, (__int64)&EtwpCovSampGlobals);
  }
  if ( v13 )
  {
    *((_BYTE *)v13 + 10) = 1;
  }
  qword_140EFF488 = (__int64)KeGetCurrentThread();
  if ( qword_140EFF498 )
  {
    ImageNotifyRoutine = -1073740008;
    goto LABEL_34;
  }
  ImageNotifyRoutine = EtwpCovSampCaptureContextStart(SiloContext + 6);
  if ( ImageNotifyRoutine >= 0 )
  {
    v14 = qword_140EFF4A8;
    PsReferenceSiloContext(SiloContext);
    qword_140EFF498 = (ULONG_PTR)SiloContext;
    _InterlockedExchange64((volatile __int64 *)&stru_140EFF4A0, 0LL);
    SiloContext[415] |= 1u;
    ImageNotifyRoutine = PsSetLoadImageNotifyRoutineEx((PLOAD_IMAGE_NOTIFY_ROUTINE)EtwpCovSampImageNotify, 0LL);
    if ( ImageNotifyRoutine >= 0 )
    {
      SiloContext[415] |= 2u;
      PsEnumProcesses(
        (__int64 (__fastcall *)(_QWORD *, __int64))EtwpCovSampEnumerateProcess,
        (__int64)(SiloContext + 4));
      MmEnumerateSystemImages((__int64)EtwpCovSampEnumerateDriver, (__int64)(SiloContext + 4));
      v15 = EtwpHostSiloState;
      v16 = *(_DWORD *)(EtwpHostSiloState + 4844) | 4;
      *(_DWORD *)(EtwpHostSiloState + 4844) = v16;
      if ( (SiloContext[6] & 8) == 0 )
      {
        *(_DWORD *)(v15 + 4848) |= 4u;
      }
      if ( (SiloContext[6] & 0x10) == 0 )
      {
        *(_DWORD *)(v15 + 4848) |= 0x200u;
      }
      if ( (SiloContext[6] & 0x20) == 0 )
      {
        *(_DWORD *)(v15 + 4844) = v16 | 0x1000;
      }
      EtwpUpdateGlobalGroupMasks(v15, 0, 9u);
      SiloContext[415] |= 4u;
      if ( (SiloContext[6] & 4) == 0 )
      {
        KeInitializeProfileCallback((_DWORD *)(v14 + 16), (__int64)EtwpCovSampProfileInterrupt, v14, v4);
        KeSetIntervalProfile(v3, *(__int16 *)(v14 + 624));
        ImageNotifyRoutine = KeStartProfile(v14 + 16);
        if ( ImageNotifyRoutine < 0 )
        {
          goto LABEL_34;
        }
        SiloContext[415] |= 8u;
      }
      ImageNotifyRoutine = 0;
    }
  }
LABEL_34:
  if ( (struct _KTHREAD *)qword_140EFF488 == KeGetCurrentThread() )
  {
    qword_140EFF488 = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCovSampGlobals, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCovSampGlobals);
    }
    KeAbPostRelease((ULONG_PTR)&EtwpCovSampGlobals);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)ImageNotifyRoutine;
}
