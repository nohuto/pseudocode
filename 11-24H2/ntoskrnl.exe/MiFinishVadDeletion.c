/*
 * XREFs of MiFinishVadDeletion
 * Callers:
 *     MiDeleteVad
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KeSignalGate
 *     KiCheckForKernelApcDelivery
 *     MiDecrementVadsBeingDeleted
 *     MiDeleteVadHotPatchState
 *     MiGetVadWakeList
 *     MiRemoveVadCharges
 *     MiReturnVadQuota
 *     MiUnlockAndDereferenceVad
 */

LONG __fastcall MiFinishVadDeletion(ULONG_PTR BugCheckParameter2, __int64 a2, unsigned __int64 a3, char a4)
{
  struct _KTHREAD *CurrentThread; // rbp
  int v6; // eax
  ULONG_PTR Process; // rsi
  int v9; // r14d
  BOOL v10; // r8d
  int v11; // ecx
  __int64 v12; // rdi
  unsigned int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  bool v18; // zf
  unsigned __int64 v19; // rsi
  unsigned __int64 VadWakeList; // rax
  int v21; // ecx
  LONG result; // eax
  unsigned __int64 v23; // rbx

  CurrentThread = KeGetCurrentThread();
  v6 = *(_DWORD *)(BugCheckParameter2 + 48);
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  if ( (v6 & 4) != 0 )
  {
    v10 = 0;
    v9 = 1;
    if ( (v6 & 0x200000) == 0 )
    {
      v10 = (*(unsigned int *)(BugCheckParameter2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 34) << 32)) < 0x7FFFFFFFDLL;
    }
  }
  else
  {
    v9 = 0;
    v10 = 0;
  }
  if ( a3 <= *(_QWORD *)(Process + 872) && (a4 & 1) == 0 )
  {
    *(_QWORD *)(Process + 552) = a2 + *(_QWORD *)(Process + 552) - a3 - 1;
  }
  v11 = *(_DWORD *)(BugCheckParameter2 + 48);
  v12 = *(_QWORD *)(Process + 1040) + 768LL;
  if ( (v11 & 0x200000) == 0 && (v11 & 0x70) == 0x20 && (v11 & 0x400000) != 0 )
  {
    --*(_QWORD *)(*(_QWORD *)(Process + 1040) + 1088LL);
  }
  if ( v9 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v12 + 232), 1u);
    v13 = *(_DWORD *)(BugCheckParameter2 + 48);
    if ( MiVadPageSizes[(v13 >> 19) & 3] == 16 )
    {
      if ( (v13 & 0x200000) != 0 )
      {
        --*(_QWORD *)(v12 + 400);
      }
      else
      {
        --*(_QWORD *)(v12 + 408);
      }
    }
    MiReturnVadQuota(BugCheckParameter2, Process, v10);
    MiRemoveVadCharges(BugCheckParameter2, Process);
  }
  LODWORD(CurrentThread[1].Queue) &= ~1u;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(Process + 600), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(Process + 600));
  }
  KeAbPostRelease(Process + 600);
  v18 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v18 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v15, v14, v16, v17);
  }
  v19 = 0LL;
  if ( v9 )
  {
    VadWakeList = MiGetVadWakeList(BugCheckParameter2, 1);
    *(_QWORD *)(BugCheckParameter2 + 16) = -1LL;
    v19 = VadWakeList;
    if ( VadWakeList )
    {
      --CurrentThread->KernelApcDisable;
    }
    v21 = *(_DWORD *)(BugCheckParameter2 + 48);
    if ( (v21 & 0x200000) == 0 && (v21 & 0x70) == 0x20 && (v21 & 0x1800000) != 0 )
    {
      MiDeleteVadHotPatchState(BugCheckParameter2);
    }
  }
  result = MiUnlockAndDereferenceVad(BugCheckParameter2);
  if ( v19 )
  {
    do
    {
      v23 = *(_QWORD *)v19;
      KeSignalGate((volatile signed __int32 *)(v19 + 8));
      v19 = v23;
    }
    while ( v23 );
    result = KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  if ( v9 )
  {
    return MiDecrementVadsBeingDeleted(v12);
  }
  return result;
}
