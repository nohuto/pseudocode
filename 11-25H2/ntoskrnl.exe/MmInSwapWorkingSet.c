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
  __int64 v5; // rdx
  __int64 WorkingSetSwapSupport; // rax
  unsigned __int8 v7; // dl
  __int64 *v8; // rdi
  unsigned int v9; // ebx
  _QWORD *v10; // r15
  _QWORD *v11; // rax
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rdx
  _OWORD v16[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+40h] [rbp-38h]

  p_Blink = &Process[2].ReadyListHead.Blink;
  memset(v16, 0, sizeof(v16));
  v3 = 0LL;
  v17 = 0LL;
  EtwTraceWorkingSetSwap(Process, 3, (__int64)v16);
  v4 = *((_QWORD *)qword_140E30208 + HIWORD(Process[2].ProcessListEntry.Blink));
  LOBYTE(v5) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1184));
  WorkingSetSwapSupport = MiGetWorkingSetSwapSupport((__int64)p_Blink, v5);
  v8 = (__int64 *)WorkingSetSwapSupport;
  if ( WorkingSetSwapSupport )
  {
    if ( WorkingSetSwapSupport == 1 )
    {
      v9 = -1073740682;
    }
    else if ( WorkingSetSwapSupport == 2 )
    {
      v9 = -1073741558;
    }
    else
    {
      v10 = &unk_140E389D8;
      v11 = &unk_140E389D8;
      if ( ((_DWORD)p_Blink[23] & 0xF) != 1 )
      {
        v11 = p_Blink + 27;
      }
      *v11 = 1LL;
      MiReleaseSpinLockExclusive((_DWORD *)(v4 + 1184), v7);
      if ( *(_DWORD *)(v4 + 1204) != -1 )
      {
        MiInSwapStore(Process);
      }
      v12 = 0;
      if ( Process[3].ProcessListEntry.Blink && *(_QWORD *)(*v8 + 16) )
      {
        v3 = MiReAllocateWorkingSetSwapSupport(*v8);
        if ( v3 )
        {
          v12 = (*(_BYTE *)(*v8 + 32) & 1) == 0;
        }
        if ( (unsigned int)VmCheckLargePageInswap((__int64)Process) )
        {
          v12 |= 4u;
        }
      }
      if ( !(unsigned int)MiProcessWsInSwapSupportParallel((_QWORD *)*v8, (LARGE_INTEGER)Process, v12) )
      {
        MiProcessWsInSwapSupport(*v8, v12);
      }
      if ( v3 )
      {
        VmPrefetchVirtualAddresses((_QWORD *)*v3, v3[2], 0);
      }
      v13 = v8[7];
      if ( v13 )
      {
        MiProcessWsInSwapSupport(v13, 1);
      }
      if ( v8[1] )
      {
        v8[2] = 0LL;
        v8[4] = (__int64)MiInSwapSharedWorkingSetWorker;
        v8[5] = (__int64)v8;
        ObfReferenceObjectWithTag(Process, 'sWmM');
        v8[6] = (__int64)Process;
        ExQueueWorkItemToPartition(v8 + 2, 3, 0xFFFFFFFF, *(_QWORD *)(v4 + 184));
      }
      else
      {
        MiFreeWorkingSetSwapContext(v4, (__int64)v8);
      }
      LOBYTE(v14) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1184));
      if ( MiGetWorkingSetSwapSupport((__int64)p_Blink, v14) == 1 )
      {
        if ( ((_DWORD)p_Blink[23] & 0xF) != 1 )
        {
          v10 = p_Blink + 27;
        }
        *v10 = 0LL;
      }
      v9 = 0;
    }
  }
  else
  {
    v9 = -1073741275;
  }
  MiReleaseSpinLockExclusive((_DWORD *)(v4 + 1184), v7);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  MiContractWsSwapPageFile(v4);
  LODWORD(v17) = v9;
  EtwTraceWorkingSetSwap(Process, 1, (__int64)v16);
  return v9;
}
