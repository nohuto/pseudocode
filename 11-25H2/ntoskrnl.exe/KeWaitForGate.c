/*
 * XREFs of KeWaitForGate
 * Callers:
 *     KeGenericCallDpcEx
 *     KeRcuSynchronize
 *     KeSrcuFree
 *     KeSrcuSynchronize
 *     KiEpfStart
 *     KiExecuteDpc
 *     MiAttemptSectionDelete
 *     MiChangingSubsectionProtos
 *     MiCheckPurgeAndUpMapCount
 *     MiDeleteHardwareAccelerators
 *     MiDrainControlAreaWrites
 *     MiIncrementLargeSubsections
 *     MiLockControlAreaSectionExtend
 *     MiReferenceControlArea
 *     MiResolveAwePageConflict
 *     MiUnlinkWorkingSet
 *     MiWaitForExtentDeletions
 *     MiWaitForPageWriteCompletion
 *     MiWaitForVadDeletion
 *     MiWaitForZeroWorkers
 *     MmOutSwapProcess
 *     MmScrubMemory
 *     PspDereferenceSessionFinal
 *     PspQueryWorkingSetWatch
 *     sub_140BEB0B0
 *     sub_140BF4ECC
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiBeginThreadWait
 *     KiCommitThreadWait
 *     KiFastExitThreadWait
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeWaitForGate(__int64 a1, int a2, char a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  int v5; // r15d
  $10CEE6CE3792F6FD0353818CC0B29F4A *v7; // rdi
  unsigned __int8 CurrentIrql; // bp
  unsigned int v9; // ebp
  struct _LIST_ENTRY *v10; // rcx

  CurrentThread = KeGetCurrentThread();
  v5 = a2;
  v7 = &CurrentThread->320;
  do
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    CurrentThread->WaitIrql = CurrentIrql;
    v9 = KiBeginThreadWait((__int64)CurrentThread, a3, v5, 0, 0);
    if ( v9 )
    {
      break;
    }
    CurrentThread->WaitBlock[0].WaitType = 1;
    CurrentThread->WaitBlockFill4[17] = 4;
    CurrentThread->WaitBlock[0].WaitKey = 0;
    CurrentThread->WaitBlock[0].Object = (PVOID)a1;
    KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
    if ( *(_DWORD *)(a1 + 4) )
    {
      *(_DWORD *)(a1 + 4) = 0;
      _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
      KiFastExitThreadWait(KeGetCurrentPrcb(), (__int64)CurrentThread, 0LL);
      return v9;
    }
    v10 = *(struct _LIST_ENTRY **)(a1 + 16);
    if ( v10->Flink != (struct _LIST_ENTRY *)(a1 + 8) )
    {
      __fastfail(3u);
    }
    v7->WaitBlock[0].WaitListEntry.Flink = (struct _LIST_ENTRY *)(a1 + 8);
    CurrentThread->WaitBlock[0].WaitListEntry.Blink = v10;
    v10->Flink = (struct _LIST_ENTRY *)v7;
    *(_QWORD *)(a1 + 16) = v7;
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    CurrentThread->WaitBlockCount = 1;
    v9 = KiCommitThreadWait((ULONG_PTR)CurrentThread, (__int64 *)&CurrentThread->320, 0, 0LL, 0, 0LL);
  }
  while ( v9 == 256 );
  return v9;
}
