/*
 * XREFs of MmInSwapWorkingSet
 * Callers:
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 * Callees:
 *     __security_check_cookie
 *     EtwTraceWorkingSetSwap
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExQueueWorkItemToPartition
 *     MiContractWsSwapPageFile
 *     MiFreeWorkingSetSwapContext
 *     MiGetWorkingSetSwapSupport
 *     MiInSwapStore
 *     MiProcessWsInSwapSupport
 *     MiProcessWsInSwapSupportParallel
 *     MiReAllocateWorkingSetSwapSupport
 *     MiReleaseSpinLockExclusive
 *     ObfReferenceObjectWithTag
 *     VmCheckLargePageInswap
 *     VmPrefetchVirtualAddresses
 */

__int64 __fastcall MmInSwapWorkingSet(PEPROCESS Process)
{
  struct _LIST_ENTRY **p_Blink; // r14
  unsigned __int64 *v3; // rsi
  __int64 v4; // r13
  __int64 WorkingSetSwapSupport; // rax
  unsigned __int8 v6; // dl
  __int64 *v7; // rdi
  unsigned int v8; // ebx
  _QWORD *v9; // r15
  _QWORD *v10; // rax
  int v11; // ebx
  __int64 v12; // rcx
  _OWORD v14[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h]

  p_Blink = &Process[2].ReadyListHead.Blink;
  memset(v14, 0, sizeof(v14));
  v3 = 0LL;
  v15 = 0LL;
  EtwTraceWorkingSetSwap(Process, 3, (__int64)v14);
  v4 = *((_QWORD *)qword_140E30208 + HIWORD(Process[2].ProcessListEntry.Blink));
  ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1184));
  WorkingSetSwapSupport = MiGetWorkingSetSwapSupport((__int64)p_Blink);
  v7 = (__int64 *)WorkingSetSwapSupport;
  if ( WorkingSetSwapSupport )
  {
    if ( WorkingSetSwapSupport == 1 )
    {
      v8 = -1073740682;
    }
    else if ( WorkingSetSwapSupport == 2 )
    {
      v8 = -1073741558;
    }
    else
    {
      v9 = &unk_140E389D8;
      v10 = &unk_140E389D8;
      if ( ((_DWORD)p_Blink[23] & 0xF) != 1 )
      {
        v10 = p_Blink + 27;
      }
      *v10 = 1LL;
      MiReleaseSpinLockExclusive((_DWORD *)(v4 + 1184), v6);
      if ( *(_DWORD *)(v4 + 1204) != -1 )
      {
        MiInSwapStore(Process);
      }
      v11 = 0;
      if ( Process[3].ProcessListEntry.Blink && *(_QWORD *)(*v7 + 16) )
      {
        v3 = MiReAllocateWorkingSetSwapSupport(*v7);
        if ( v3 )
        {
          v11 = (*(_BYTE *)(*v7 + 32) & 1) == 0;
        }
        if ( (unsigned int)VmCheckLargePageInswap((__int64)Process) )
        {
          v11 |= 4u;
        }
      }
      if ( !(unsigned int)MiProcessWsInSwapSupportParallel((_QWORD *)*v7, (LARGE_INTEGER)Process, v11) )
      {
        MiProcessWsInSwapSupport(*v7, v11);
      }
      if ( v3 )
      {
        VmPrefetchVirtualAddresses((_QWORD *)*v3, v3[2], 0);
      }
      v12 = v7[7];
      if ( v12 )
      {
        MiProcessWsInSwapSupport(v12, 1);
      }
      if ( v7[1] )
      {
        v7[2] = 0LL;
        v7[4] = (__int64)MiInSwapSharedWorkingSetWorker;
        v7[5] = (__int64)v7;
        ObfReferenceObjectWithTag(Process, 'sWmM');
        v7[6] = (__int64)Process;
        ExQueueWorkItemToPartition(v7 + 2, 3, 0xFFFFFFFF, *(_QWORD *)(v4 + 184));
      }
      else
      {
        MiFreeWorkingSetSwapContext(v4, (__int64)v7);
      }
      ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1184));
      if ( MiGetWorkingSetSwapSupport((__int64)p_Blink) == 1 )
      {
        if ( ((_DWORD)p_Blink[23] & 0xF) != 1 )
        {
          v9 = p_Blink + 27;
        }
        *v9 = 0LL;
      }
      v8 = 0;
    }
  }
  else
  {
    v8 = -1073741275;
  }
  MiReleaseSpinLockExclusive((_DWORD *)(v4 + 1184), v6);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  MiContractWsSwapPageFile(v4);
  LODWORD(v15) = v8;
  EtwTraceWorkingSetSwap(Process, 1, (__int64)v14);
  return v8;
}
