/*
 * XREFs of PspExitThread
 * Callers:
 *     KiSchedulerApcTerminate
 *     NtTerminateProcess
 *     PspTerminateThreadByPointer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmNotifyRunDown
 *     DbgkExitProcess
 *     DbgkExitThread
 *     EtwTraceThread
 *     ExCallCallBack
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExTimerRundown
 *     ExWaitForRundownProtectionRelease
 *     IoCancelThreadIo
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KeLeaveGuardedRegion
 *     KeQuerySystemTimePrecise
 *     KeQuerySystemTimeUnsafe
 *     KeRundownApcQueues
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeTerminateThread
 *     KeUnsecureThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRundownMutants
 *     LpcRequestPort
 *     MmDeleteTeb
 *     MmUnlockPages
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PdcCreateWatchdogAroundClientCall
 *     PoDeletePowerRequest
 *     PsAttachSiloToCurrentThread
 *     PsCaptureExceptionPort
 *     PsGetProcessServerSilo
 *     PspCallThreadNotifyRoutines
 *     PspCatchCriticalBreak
 *     PspClearProcessThreadCidRefs
 *     PspEmptyPropertySet
 *     PspExitLastThread
 *     PspFreeCurrentThreadUserShadowStack
 *     PspLockUnlockTebAccessExclusive
 *     PspRevertContainerImpersonation
 *     PspSchedulerSharedDataRegionSlotFree
 *     PspThreadIndexCleanup
 *     PspUnlockProcessExclusive
 *     PspUpdateCalloutParameters
 *     PsSessionGetWin32Callouts
 *     RtlpFlsDataCleanup
 *     RtlpFlsSlotDataValidateEmpty
 *     ZwFreeVirtualMemory
 */

__int64 __fastcall PspExitThread(int a1)
{
  struct _KTHREAD *BugCheckParameter4; // rdi
  ULONG_PTR v3; // r14
  ULONG_PTR v4; // r8
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int8 v6; // r12
  char *v7; // rax
  __int64 DirectoryTableBase_high; // rcx
  _QWORD *InitialStack; // r13
  void *v10; // rbx
  int v11; // eax
  _RTL_RUN_ONCE *Win32Callouts; // rax
  void **v13; // rdx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 Teb; // rbx
  void *v16; // rcx
  __int16 v17; // ax
  char v18; // al
  bool v19; // zf
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rbx
  void **v23; // rbx
  struct _KTHREAD *Thread; // rcx
  ULONG_PTR LastXStateSaveDebugInfo; // r9
  __int64 v27; // rcx
  struct _KTHREAD *v28; // rax
  int v29; // eax
  _QWORD *v30; // rbx
  PESILO v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  _EJOB *ProcessServerSilo; // rax
  char *v37; // [rsp+30h] [rbp-C8h]
  ULONG_PTR v38; // [rsp+38h] [rbp-C0h] BYREF
  __m256i v39; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v40; // [rsp+60h] [rbp-98h]
  PVOID BaseAddress; // [rsp+70h] [rbp-88h] BYREF
  PVOID v42; // [rsp+78h] [rbp-80h] BYREF
  _KPROCESS *Process; // [rsp+80h] [rbp-78h]
  struct _KTHREAD *v44; // [rsp+88h] [rbp-70h]
  __int128 v45; // [rsp+90h] [rbp-68h] BYREF
  struct _KTHREAD *v46; // [rsp+A0h] [rbp-58h]
  int v47; // [rsp+A8h] [rbp-50h]
  __int64 v48; // [rsp+B0h] [rbp-48h]
  int v49; // [rsp+B8h] [rbp-40h]
  PMDL MemoryDescriptorList; // [rsp+110h] [rbp+18h] BYREF
  ULONG_PTR RegionSize; // [rsp+118h] [rbp+20h] BYREF

  memset(&v39, 0, sizeof(v39));
  v40 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0;
  BugCheckParameter4 = KeGetCurrentThread();
  v44 = BugCheckParameter4;
  Process = BugCheckParameter4->Process;
  v3 = (ULONG_PTR)Process;
  PspClearProcessThreadCidRefs(
    (__int64)BugCheckParameter4,
    *(_QWORD *)&BugCheckParameter4[1].CurrentRunTime,
    (ULONG_PTR)BugCheckParameter4);
  v4 = (ULONG_PTR)BugCheckParameter4->ApcState.Process;
  if ( Process != (_KPROCESS *)v4 )
  {
    KeBugCheckEx(5u, (ULONG_PTR)Process, v4, BugCheckParameter4->ApcStateIndex, (ULONG_PTR)BugCheckParameter4);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
  }
  __writecr8(0LL);
  if ( (*((_DWORD *)&BugCheckParameter4[1].SwapListEntry + 3) & 1) != 0 )
  {
    KeBugCheckEx(0xE9u, (ULONG_PTR)BugCheckParameter4, 0LL, 0LL, 0LL);
  }
  if ( BugCheckParameter4->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(0x20u, 0LL, BugCheckParameter4->CombinedApcDisable, 0LL, 1uLL);
  }
  if ( BugCheckParameter4[1].ApcState.ApcListHead[1].Flink )
  {
    KeSetThreadChargeOnlySchedulingGroup((__int64)BugCheckParameter4, 0LL);
    ObfDereferenceObjectWithTag(BugCheckParameter4[1].ApcState.ApcListHead[1].Flink, 'yQsP');
    BugCheckParameter4[1].ApcState.ApcListHead[1].Flink = 0LL;
  }
  PspEmptyPropertySet(&BugCheckParameter4[1].WaitBlock[1].SparePtr);
  PspRevertContainerImpersonation((ULONG_PTR)BugCheckParameter4);
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)&BugCheckParameter4[1].WaitStatus);
  Blink = BugCheckParameter4[1].ApcState.ApcListHead[1].Blink;
  if ( Blink )
  {
    PoDeletePowerRequest(Blink);
    BugCheckParameter4[1].ApcState.ApcListHead[1].Blink = 0LL;
  }
  v6 = 0;
  BugCheckParameter4[1].Timer.DueTime.LowPart = a1;
  if ( (PerfGlobalGroupMask & 2) != 0 )
  {
    EtwTraceThread((__int64)BugCheckParameter4, 0LL, 0);
  }
  --BugCheckParameter4->KernelApcDisable;
  if ( (*(_DWORD *)(v3 + 1532) & 1) == 0 || *(_QWORD *)(v3 + 1600) )
  {
    PspCallThreadNotifyRoutines(BugCheckParameter4, 0, 0);
  }
  v7 = (char *)KeAbPreAcquire(v3 + 456, 0LL, 0LL);
  v37 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 456), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v3 + 456), v7, v3 + 456);
    v7 = v37;
  }
  if ( v7 )
  {
    v7[10] = 1;
  }
  --*(_DWORD *)(v3 + 896);
  if ( (*(_DWORD *)(v3 + 1532) & 1) == 0 || *(_QWORD *)(v3 + 1600) )
  {
    if ( !*(_DWORD *)(v3 + 896) )
    {
      v6 = 1;
    }
  }
  else if ( (*(_DWORD *)(v3 + 2012) & 2) != 0 && !*(_DWORD *)(v3 + 896) )
  {
    v6 = 1;
  }
  if ( v6 )
  {
    _InterlockedOr((volatile signed __int32 *)(v3 + 500), 0x2000008u);
    PspExitLastThread(0, 1, v3, (LARGE_INTEGER *)BugCheckParameter4, a1);
  }
  else
  {
    if ( a1 != -1073741749 )
    {
      *(_DWORD *)(v3 + 908) = a1;
    }
    PspUnlockProcessExclusive(v3, (__int64)BugCheckParameter4);
  }
  DirectoryTableBase_high = -3LL;
  if ( BugCheckParameter4[1].WaitBlock[3].WaitListEntry.Blink != (struct _LIST_ENTRY *)-3LL )
  {
    v31 = PsAttachSiloToCurrentThread((PESILO)0xFFFFFFFFFFFFFFFDLL);
    if ( v31 == (PESILO)PdcCreateWatchdogAroundClientCall(v33, v32, v34, v35)
      || (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ LOBYTE(v31[-1].EnergyTrackingState.Value) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v31 - 48) >> 8)] != PsJobType
      || (v31->JobFlags2 & 2) == 0 )
    {
      KeBugCheckEx(0x1CBu, (ULONG_PTR)BugCheckParameter4, (ULONG_PTR)v31, v3, 1uLL);
    }
    ObfDereferenceObjectWithTag(v31, 'mIsP');
  }
  if ( *(_QWORD *)(v3 + 776) && (BugCheckParameter4->MiscFlags & 0x400) == 0 )
  {
    if ( v6 )
    {
      DbgkExitProcess(*(_DWORD *)(v3 + 1364));
    }
    else
    {
      DbgkExitThread(a1);
    }
  }
  if ( (*(_BYTE *)(v3 + 368) & 1) != 0 )
  {
    MemoryDescriptorList = 0LL;
    if ( (int)KeUnsecureThread(&MemoryDescriptorList) >= 0 )
    {
      MmUnlockPages(MemoryDescriptorList);
      ExFreePoolWithTag(MemoryDescriptorList, 'eSsP');
    }
  }
  if ( (_BYTE)KdDebuggerEnabled )
  {
    if ( (*(_DWORD *)(&BugCheckParameter4[1].SwapListEntry + 1) & 0x20) != 0 )
    {
      DirectoryTableBase_high = HIDWORD(BugCheckParameter4->Process[1].DirectoryTableBase);
      if ( (DirectoryTableBase_high & 0x40000008) == 0 )
      {
        ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(v3);
        PspCatchCriticalBreak(
          (__int64)"Critical thread 0x%p (in %s) exited\n",
          (ULONG_PTR)BugCheckParameter4,
          (const char *)(v3 + 824),
          ProcessServerSilo,
          a1);
      }
    }
  }
  if ( v6 )
  {
    PspExitLastThread(1, 0, v3, (LARGE_INTEGER *)BugCheckParameter4, a1);
  }
  InitialStack = BugCheckParameter4[1].InitialStack;
  if ( InitialStack )
  {
    v39.m256i_i64[0] = 0x600300008LL;
    *((_QWORD *)&v40 + 1) = *(_QWORD *)&BugCheckParameter4[1].Header.Lock;
    do
    {
      while ( 1 )
      {
        v29 = LpcRequestPort(InitialStack[1], &v39);
        if ( v29 != -1073741801 && v29 != -1073741670 )
        {
          break;
        }
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&PspShortTime);
      }
      ObfDereferenceObject((PVOID)InitialStack[1]);
      v30 = (_QWORD *)*InitialStack;
      ExFreePoolWithTag(InitialStack, 'pTsP');
      InitialStack = v30;
    }
    while ( v30 );
  }
  if ( (*(_DWORD *)(&BugCheckParameter4[1].SwapListEntry + 1) & 2) != 0 )
  {
    v10 = PsCaptureExceptionPort(v3);
    if ( v10 )
    {
      v39.m256i_i64[0] = 0x600300008LL;
      *((_QWORD *)&v40 + 1) = *(_QWORD *)&BugCheckParameter4[1].Header.Lock;
      while ( 1 )
      {
        v11 = LpcRequestPort((__int64)v10, &v39);
        if ( v11 != -1073741670 && v11 != -1073741801 )
        {
          break;
        }
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&PspShortTime);
      }
      ObfDereferenceObject(v10);
    }
  }
  if ( BugCheckParameter4->WaitBlock[2].SparePtr )
  {
    v46 = BugCheckParameter4;
    v47 = 1;
    v49 = 0;
    v48 = 0LL;
    if ( (unsigned int)PspUpdateCalloutParameters(1, (__int64)&v45, 0, 0LL) )
    {
      Win32Callouts = PsSessionGetWin32Callouts();
      ExCallCallBack((signed __int64 *)Win32Callouts, 1LL, (__int64)&v45);
    }
  }
  if ( v6 )
  {
    PspExitLastThread(2, 0, v3, (LARGE_INTEGER *)BugCheckParameter4, 0);
  }
  if ( (*((_DWORD *)&BugCheckParameter4->0 + 1) & 0x40) == 0 )
  {
    KeBugCheckEx(0x94u, 0LL, (ULONG_PTR)BugCheckParameter4, 0LL, 0LL);
  }
  v13 = *(void ***)&BugCheckParameter4[1].UserAffinityPrimaryGroup;
  *(_DWORD *)&BugCheckParameter4[1].UserAffinityPrimaryGroup |= 1u;
  if ( v13 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    RtlpFlsDataCleanup(DirectoryTableBase_high, v13, 1);
    KeLeaveGuardedRegion();
  }
  IoCancelThreadIo((LARGE_INTEGER)DirectoryTableBase_high, (__int64)v13);
  ExTimerRundown();
  CmNotifyRunDown((__int64)BugCheckParameter4);
  KiRundownMutants((ULONG_PTR)KeGetCurrentThread());
  PspSchedulerSharedDataRegionSlotFree((__int64)BugCheckParameter4);
  Teb = (unsigned __int64)BugCheckParameter4->Teb;
  if ( Teb )
  {
    BugCheckParameter4->Teb = 0LL;
    PspLockUnlockTebAccessExclusive((__int64)BugCheckParameter4, (__int64)BugCheckParameter4);
    if ( (BugCheckParameter4->MiscFlags & 0x400) == 0 && (*(_DWORD *)(v3 + 500) & 0x40000008) == 0 )
    {
      if ( (*(_DWORD *)(&BugCheckParameter4[1].SwapListEntry + 1) & 2) != 0 )
      {
        MemoryDescriptorList = *(PMDL *)(Teb + 5240);
        BaseAddress = MemoryDescriptorList;
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
        if ( *(_QWORD *)(v3 + 784) )
        {
          v17 = *(_WORD *)(v3 + 1772);
          if ( v17 == 332 || (v19 = v17 == 452, v18 = 0, v19) )
          {
            v18 = 1;
          }
          if ( v18 )
          {
            v42 = (PVOID)*(unsigned int *)(Teb + 11788);
            v38 = 0LL;
            ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v42, &v38, 0x8000u);
          }
        }
      }
      v16 = *(void **)(Teb + 5800);
      if ( v16 )
      {
        ObCloseHandle(v16, 1);
      }
      if ( (*(_BYTE *)(&BugCheckParameter4[1].SwapListEntry + 1) & 2) != 0
        && (BugCheckParameter4->MiscFlags & 0x100000) != 0 )
      {
        PspFreeCurrentThreadUserShadowStack();
      }
      MmDeleteTeb((_KPROCESS *)v3, Teb);
    }
  }
  if ( KeQuerySystemTimeUnsafe() )
  {
    KeQuerySystemTimePrecise((PLARGE_INTEGER)&BugCheckParameter4[1].Header.WaitListHead);
  }
  else
  {
    BugCheckParameter4[1].Header.WaitListHead.Flink = *(struct _LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
  }
  if ( v6 )
  {
    PspExitLastThread(3, 0, v3, (LARGE_INTEGER *)BugCheckParameter4, 0);
  }
  KeRundownApcQueues((__int64)BugCheckParameter4);
  if ( BugCheckParameter4->SchedulerApc.SystemArgument2 && PspLegoNotifyRoutine )
  {
    guard_dispatch_icall_no_overrides((__int64)BugCheckParameter4);
  }
  v21 = *(_DWORD *)&BugCheckParameter4[1].UserAffinityPrimaryGroup;
  if ( (v21 & 1) == 0 )
  {
    __int2c();
  }
  v22 = *(_QWORD *)&BugCheckParameter4[1].UserAffinityPrimaryGroup;
  *(_DWORD *)&BugCheckParameter4[1].UserAffinityPrimaryGroup = v21 | 2;
  v23 = (void **)(v22 & 0xFFFFFFFFFFFFFFFCuLL);
  if ( v23 )
  {
    if ( !RtlpFlsSlotDataValidateEmpty(v20, (__int64)v23) )
    {
      __fastfail(0x46u);
    }
    v28 = KeGetCurrentThread();
    --v28->SpecialApcDisable;
    RtlpFlsDataCleanup(v27, v23, 2);
    KeLeaveGuardedRegion();
  }
  PspThreadIndexCleanup((__int64)BugCheckParameter4, v6);
  Thread = BugCheckParameter4[1].WaitBlock[3].Thread;
  if ( Thread )
  {
    ExFreePoolWithTag(Thread, 'cSsP');
    BugCheckParameter4[1].WaitBlock[3].Thread = 0LL;
  }
  LastXStateSaveDebugInfo = BugCheckParameter4[1].LastXStateSaveDebugInfo;
  if ( (unsigned __int64 *)LastXStateSaveDebugInfo != &BugCheckParameter4[1].LastXStateSaveDebugInfo )
  {
    KeBugCheckEx(0x1C6u, 0x14uLL, (ULONG_PTR)BugCheckParameter4, LastXStateSaveDebugInfo, 0LL);
  }
  return KeTerminateThread((char *)BugCheckParameter4);
}
