/*
 * XREFs of MmOutSwapProcess
 * Callers:
 *     KiOutSwapProcesses
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeFlushProcessTb
 *     KeIsEmptyAffinityEx
 *     KeWaitForGate
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     MiDecrementShareCountEx
 *     MiEmptyPageAccessLog
 *     MiGetVmAccessLoggingPartition
 *     MiLockAndDecrementShareCount
 *     MiMakeTransitionPte
 *     MiMapPageInHyperSpaceWorker
 *     MiOutSwapFreeSoftWslePxe
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiReleaseSpinLockExclusive
 *     MiUnmapPageInHyperSpaceWorker
 */

__int64 __fastcall MmOutSwapProcess(struct _EPROCESS *a1)
{
  _MMSUPPORT_FULL *p_Vm; // rsi
  char v3; // al
  volatile unsigned __int64 *p_ActualWslePages; // r12
  void **p_AccessLog; // rbx
  void **p_CommitReleaseContext; // rdx
  __int64 result; // rax
  KIRQL v8; // al
  char v9; // cl
  unsigned __int8 v10; // dl
  _LIST_ENTRY *p_WorkingSetExpansionLinks; // rax
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int8 v14; // dl
  ULONG *VmAccessLoggingPartition; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // rbx
  ULONG_PTR v18; // r14
  __int64 v19; // r15
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rdx
  __int64 TransitionPte; // rax
  __int64 v23; // r9
  unsigned __int64 v24; // r10
  unsigned __int64 v25; // rbx
  __int16 v26; // [rsp+20h] [rbp-28h] BYREF
  char v27; // [rsp+22h] [rbp-26h]
  char v28; // [rsp+23h] [rbp-25h]
  int v29; // [rsp+24h] [rbp-24h]
  _QWORD v30[4]; // [rsp+28h] [rbp-20h] BYREF
  unsigned int EntireFlags; // [rsp+90h] [rbp+48h] BYREF
  int v32; // [rsp+98h] [rbp+50h] BYREF
  int v33; // [rsp+A0h] [rbp+58h] BYREF

  p_Vm = &a1->Vm;
  v3 = a1->Vm.Instance.Flags.EntireFlags & 0xF;
  v28 = 0;
  if ( v3 == 1 )
  {
    p_ActualWslePages = (volatile unsigned __int64 *)&unk_140E388F8;
    p_AccessLog = (void **)&unk_140E388E8;
    p_CommitReleaseContext = (void **)&unk_140E388E0;
  }
  else
  {
    p_ActualWslePages = &a1->Vm.Shared.ActualWslePages;
    p_AccessLog = &a1->Vm.Shared.AccessLog;
    p_CommitReleaseContext = &a1->Vm.Shared.CommitReleaseContext;
  }
  _InterlockedOr((volatile signed __int32 *)&a1->500, 0x40u);
  EntireFlags = a1->Vm.Instance.Flags.EntireFlags;
  if ( (HIBYTE(EntireFlags) & 0x30) == 0x10 )
  {
    MiReleaseOutSwappedProcessCommit(a1);
  }
  else if ( (HIBYTE(EntireFlags) & 0x30) == 0x20 && *((_QWORD *)*p_CommitReleaseContext + 5) )
  {
    MiReleaseCommitForResetPages(a1);
  }
  result = p_Vm->Instance.WorkingSetSize;
  if ( result == 1 && (EntireFlags & 0x2000000) == 0 )
  {
    v26 = 263;
    v30[1] = v30;
    v27 = 6;
    v30[0] = v30;
    v29 = 0;
    v8 = ExAcquireSpinLockExclusive(&dword_140E37540);
    while ( 1 )
    {
      LOBYTE(EntireFlags) = v8;
      v9 = (unsigned __int8)BYTE1(p_Vm->Instance.Flags.EntireFlags) >> 4;
      if ( (p_Vm->Instance.Flags.EntireFlags & 0x600) == 0 )
      {
        break;
      }
      if ( v9 )
      {
        return MiReleaseSpinLockExclusive(&dword_140E37540, EntireFlags);
      }
      v10 = EntireFlags;
      p_Vm->Instance.ExitOutswapGate = (_KGATE *)&v26;
      MiReleaseSpinLockExclusive(&dword_140E37540, v10);
      KeWaitForGate((__int64)&v26, 18, 0);
      v8 = ExAcquireSpinLockExclusive(&dword_140E37540);
      p_Vm->Instance.ExitOutswapGate = 0LL;
    }
    if ( !v9 )
    {
      _InterlockedOr((volatile signed __int32 *)&a1->500, 0x80u);
      p_WorkingSetExpansionLinks = &p_Vm->Instance.WorkingSetExpansionLinks;
      Flink = p_Vm->Instance.WorkingSetExpansionLinks.Flink;
      if ( Flink->Blink != &p_Vm->Instance.WorkingSetExpansionLinks
        || (Blink = p_Vm->Instance.WorkingSetExpansionLinks.Blink, Blink->Flink != p_WorkingSetExpansionLinks) )
      {
        __fastfail(3u);
      }
      Blink->Flink = Flink;
      Flink->Blink = Blink;
      v14 = EntireFlags;
      p_WorkingSetExpansionLinks->Flink = 0LL;
      MiReleaseSpinLockExclusive(&dword_140E37540, v14);
      if ( *p_AccessLog )
      {
        VmAccessLoggingPartition = MiGetVmAccessLoggingPartition((__int64)p_Vm);
        MiEmptyPageAccessLog((__int64)VmAccessLoggingPartition, v16);
        *p_AccessLog = 0LL;
      }
      v32 = 0;
      while ( !(unsigned int)KeIsEmptyAffinityEx(&a1->Pcb.ActiveProcessors->Count) )
      {
        KeYieldProcessorEx(&v32);
      }
      KeFlushProcessTb(a1->Pcb.DirectoryTableBase);
      if ( a1->Vm.Shared.ShadowMapping )
      {
        KeFlushProcessTb(a1->Pcb.UserDirectoryTableBase);
      }
      v17 = a1->Pcb.DirectoryTableBase >> 12;
      v18 = 48 * v17 - 0x220000000000LL;
      v19 = -1LL;
      v20 = MiMapPageInHyperSpaceWorker(v17, (unsigned __int8 *)&EntireFlags, 0x80000000);
      if ( *p_ActualWslePages )
      {
        v21 = ((unsigned __int64)(8 * (unsigned int)((unsigned __int64)(qword_140E38CD8 + 0x8000000000LL) >> 39)
                                + 2109657088) >> 3) & 0x1FF;
        v19 = (*(_QWORD *)(v20 + 8 * v21) >> 12) & 0xFFFFFFFFFFLL;
        *(_QWORD *)(v20 + 8 * v21) = CLFS_LSN_NULL_EXT;
      }
      TransitionPte = MiMakeTransitionPte(v17, 4);
      *(_QWORD *)(v24 + 8 * v23) = TransitionPte;
      v25 = TransitionPte;
      MiUnmapPageInHyperSpaceWorker(v24, 0x11u, 0x80000000);
      if ( v19 != -1 )
      {
        MiOutSwapFreeSoftWslePxe(a1, v19);
        MiLockAndDecrementShareCount(v18, 2);
      }
      MiLockAndDecrementShareCount(v18, 2);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), EntireFlags);
      }
      __writecr8((unsigned __int8)EntireFlags);
      LOBYTE(EntireFlags) = ExAcquireSpinLockExclusive(&dword_140E37540);
      v33 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v33);
        }
        while ( *(__int64 *)(v18 + 24) < 0 );
      }
      *(_QWORD *)(v18 + 8) = &a1->PageDirectoryPte;
      a1->PageDirectoryPte = v25;
      p_Vm->Instance.WorkingSetLeafSize = 0LL;
      p_Vm->Instance.WorkingSetLeafPrivateSize = 0LL;
      p_Vm->Instance.WorkingSetSize = 0LL;
      p_Vm->Instance.WorkingSetPrivateSize = 0LL;
      MiDecrementShareCountEx(v18, 0LL);
      _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    return MiReleaseSpinLockExclusive(&dword_140E37540, EntireFlags);
  }
  return result;
}
