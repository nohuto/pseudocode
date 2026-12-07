/*
 * XREFs of MiAllocatePfnRepurposeLogDispatch
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledDeviceUsageNoInline
 *     KeSetEvent
 *     MiAllocatePool
 *     PfIsProcessExitingInNonSystemPartition
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall MiAllocatePfnRepurposeLogDispatch(
        struct _KDPC *Dpc,
        LONG *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  volatile unsigned __int64 TickCountQuad; // rbp
  char *Pool; // rax
  void *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  unsigned int v12; // r14d
  int v13; // esi
  __int64 v14; // rdx
  BOOL v15; // ebp
  int IsEnabledDeviceUsageNoInline; // eax
  bool v17; // zf
  __int64 v18; // rdx

  TickCountQuad = SharedUserData.TickCountQuad;
  Pool = (char *)MiAllocatePool(0x40uLL, 0x1000uLL, 1884450125);
  v7 = Pool;
  if ( Pool )
  {
    *(_QWORD *)Pool = 0LL;
    *((_QWORD *)Pool + 4) = Pool + 64;
    *((_QWORD *)Pool + 5) = Pool + 4088;
    *((_DWORD *)Pool + 2) = 2;
    *((_QWORD *)Pool + 2) = SharedUserData.TickCountQuad;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(DeferredContext + 4384);
  v8 = *((_QWORD *)DeferredContext + 2183);
  if ( !DeferredContext[4363] )
  {
    goto LABEL_26;
  }
  if ( v7 )
  {
    *((_QWORD *)DeferredContext + 2183) = v7;
    v7 = 0LL;
    goto LABEL_6;
  }
  if ( v8 )
  {
    if ( (*(_DWORD *)(v8 + 32) & 0xFFFLL) != 0 )
    {
      v8 = 0LL;
      goto LABEL_6;
    }
LABEL_26:
    *((_QWORD *)DeferredContext + 2183) = 0LL;
  }
LABEL_6:
  ExReleaseSpinLockExclusiveFromDpcLevel(DeferredContext + 4384);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 32);
    if ( v9 == v8 + 64 )
    {
      goto LABEL_24;
    }
    if ( (v9 & 0xFFF) != 0 )
    {
      if ( SharedUserData.TickCountQuad < *(_QWORD *)(v8 + 16) )
      {
        TickCountQuad = SharedUserData.TickCountQuad;
      }
      v10 = *(_QWORD *)(v8 + 32) - 8LL;
      *(_QWORD *)(v8 + 24) = TickCountQuad;
      *(_QWORD *)(v8 + 40) = v10;
    }
    *(_QWORD *)(v8 + 32) = v8 + 64;
    v11 = *(_QWORD *)(*((_QWORD *)DeferredContext + 23) + 32LL);
    if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v11 + 728)) )
    {
LABEL_24:
      ExFreePoolWithTag((PVOID)v8, 0);
      return;
    }
    v12 = *(unsigned __int16 *)(v11 + 768);
    if ( v12 >= *(_DWORD *)(v11 + 760) )
    {
      _InterlockedAdd((volatile signed __int32 *)(v11 + 688), 0x64u);
      v13 = 0;
      goto LABEL_23;
    }
    v13 = 1;
    v15 = 0;
    if ( (unsigned int)Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( *(int *)(v8 + 8) <= 1 )
      {
        v14 = *(_QWORD *)(v8 + 56);
        if ( v14 )
        {
          if ( PfIsProcessExitingInNonSystemPartition(v11, v14) )
          {
            v15 = 1;
          }
        }
      }
    }
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)(v11 + 768), (PSLIST_ENTRY)v8);
    if ( !*(_DWORD *)(v11 + 740) && v12 >= 8 )
    {
      KeSetEvent((PRKEVENT)(v11 + 736), 0, 0);
    }
    IsEnabledDeviceUsageNoInline = Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledDeviceUsageNoInline();
    if ( *(_DWORD *)(v11 + 740) )
    {
LABEL_23:
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v11 + 728));
      if ( v13 )
      {
        return;
      }
      goto LABEL_24;
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      v17 = !v15;
    }
    else
    {
      if ( *(int *)(v8 + 8) > 1 )
      {
        goto LABEL_23;
      }
      v18 = *(_QWORD *)(v8 + 56);
      if ( !v18 )
      {
        goto LABEL_23;
      }
      v17 = PfIsProcessExitingInNonSystemPartition(v11, v18) == 0;
    }
    if ( !v17 )
    {
      KeSetEvent((PRKEVENT)(v11 + 736), 0, 0);
    }
    goto LABEL_23;
  }
}
