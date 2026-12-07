/*
 * XREFs of KeRestoreExtendedAndSupervisorState
 * Callers:
 *     DifKeRestoreExtendedProcessorStateWrapper
 *     KeRestoreExtendedProcessorState
 *     PnprQuiesceProcessorDpc
 *     PopHandleNextState
 * Callees:
 *     KeBugCheckEx
 *     KeFreeXStateContext
 *     KiCheckForKernelApcDelivery
 *     RtlXRestoreS
 */

void __fastcall KeRestoreExtendedAndSupervisorState(ULONG_PTR BugCheckParameter3)
{
  unsigned __int8 CurrentIrql; // r9
  struct _KTHREAD *CurrentThread; // r8
  unsigned __int8 v4; // al
  ULONG_PTR v5; // rcx
  ULONG_PTR v6; // rax
  ULONG_PTR SparePtr; // rax
  unsigned __int64 v8; // rdx
  bool v9; // zf
  __int64 v10; // r10
  int v11; // ecx

  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x131u, 1uLL, CurrentIrql, 0LL, 0LL);
  }
  if ( CurrentIrql || (CurrentThread->ApcState.InProgressFlags & 1) != 0 )
  {
    v4 = CurrentIrql + 1;
  }
  else
  {
    v4 = 0;
  }
  v5 = *(unsigned __int8 *)(BugCheckParameter3 + 16);
  if ( (_BYTE)v5 != v4 )
  {
    KeBugCheckEx(0x131u, 4uLL, v5, v4, 0LL);
  }
  v6 = *(_QWORD *)(BugCheckParameter3 + 8);
  if ( (struct _KTHREAD *)v6 != CurrentThread )
  {
    KeBugCheckEx(0x131u, 3uLL, v6, (ULONG_PTR)CurrentThread, 0LL);
  }
  if ( !CurrentIrql )
  {
    --CurrentThread->SpecialApcDisable;
  }
  SparePtr = (ULONG_PTR)CurrentThread->WaitBlock[1].SparePtr;
  if ( SparePtr != BugCheckParameter3 )
  {
    KeBugCheckEx(0x131u, 7uLL, SparePtr, BugCheckParameter3, 0LL);
  }
  CurrentThread->WaitBlock[1].SparePtr = *(PVOID *)BugCheckParameter3;
  v8 = *(_QWORD *)(BugCheckParameter3 + 24);
  if ( (KeFeatureBits & 0x800000) != 0 )
  {
    if ( CurrentIrql == 2 && (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      v9 = (~(KeEnabledSupervisorXStateFeatures | SharedUserData.XState.EnabledFeatures) & v8) == 0;
    }
    else
    {
      v9 = (~SharedUserData.XState.EnabledFeatures & v8) == 0;
    }
  }
  else
  {
    v9 = (v8 & 0xFFFFFFFFFFFFFFFCuLL) == 0;
  }
  if ( !v9 )
  {
    KeBugCheckEx(0x131u, 0LL, KeFeatureBits & 0x800000, (unsigned int)v8, HIDWORD(v8));
  }
  if ( v8 && (KeFeatureBits & 0x800000) != 0 )
  {
    if ( CurrentIrql == 2 && (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      RtlXRestoreS(*(_QWORD *)(BugCheckParameter3 + 40), v8);
      goto LABEL_17;
    }
    v10 = *(_QWORD *)(BugCheckParameter3 + 40);
    if ( *(__int64 *)(v10 + 520) >= 0 && (v8 & 6) == 4 )
    {
      v11 = *(_DWORD *)(v10 + 24);
      *(_DWORD *)(v10 + 24) = _mm_getcsr();
      _xrstor((void *)v10, v8);
      *(_DWORD *)(v10 + 24) = v11;
    }
    else
    {
      _xrstor((void *)v10, *(_QWORD *)(BugCheckParameter3 + 24));
    }
  }
  if ( !CurrentIrql )
  {
    v9 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v9 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
LABEL_17:
  if ( *(_QWORD *)(BugCheckParameter3 + 48) )
  {
    KeFreeXStateContext(BugCheckParameter3 + 24);
  }
}
