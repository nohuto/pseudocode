/*
 * XREFs of KiSaveExtendedAndSupervisorState
 * Callers:
 *     KeSaveExtendedAndSupervisorState
 *     KeSaveExtendedProcessorState
 * Callees:
 *     KeAllocateXStateContext
 *     KeBugCheckEx
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     RtlXSave
 *     RtlXSaveS
 */

__int64 __fastcall KiSaveExtendedAndSupervisorState(ULONG_PTR BugCheckParameter3, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int8 CurrentIrql; // r15
  struct _KTHREAD *CurrentThread; // rbp
  bool v7; // zf
  unsigned __int8 v8; // r12
  unsigned __int8 *SparePtr; // r9
  unsigned __int64 v10; // r14
  __int64 result; // rax
  unsigned int *v12; // r8
  struct _KPRCB *CurrentPrcb; // rbx
  int v14; // eax
  _XSAVE_AREA *ExtendedState; // rax
  ULONG_PTR v16; // r8

  v3 = a3;
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x131u, 1uLL, CurrentIrql, 0LL, 0LL);
  }
  if ( (KeFeatureBits & 0x800000) != 0 )
  {
    if ( CurrentIrql == 2 && (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      if ( (~(KeEnabledSupervisorXStateFeatures | SharedUserData.XState.EnabledFeatures) & BugCheckParameter3) != 0 )
      {
LABEL_5:
        KeBugCheckEx(
          0x131u,
          0LL,
          KeFeatureBits & 0x800000,
          (unsigned int)BugCheckParameter3,
          HIDWORD(BugCheckParameter3));
      }
      goto LABEL_7;
    }
    v7 = (~SharedUserData.XState.EnabledFeatures & BugCheckParameter3) == 0;
  }
  else
  {
    v7 = (BugCheckParameter3 & 0xFFFFFFFFFFFFFFFCuLL) == 0;
  }
  if ( !v7 )
  {
    goto LABEL_5;
  }
  if ( CurrentIrql || (CurrentThread->ApcState.InProgressFlags & 1) != 0 )
  {
LABEL_7:
    v8 = CurrentIrql + 1;
    goto LABEL_8;
  }
  v8 = 0;
LABEL_8:
  SparePtr = (unsigned __int8 *)CurrentThread->WaitBlock[1].SparePtr;
  v10 = (SharedUserData.XState.EnabledFeatures | BugCheckParameter3) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( SparePtr )
  {
    if ( SparePtr[16] > v8 )
    {
      KeBugCheckEx(0x131u, 2uLL, SparePtr[16], v8, 0LL);
    }
    v16 = *((_QWORD *)SparePtr + 1);
    if ( (struct _KTHREAD *)v16 != CurrentThread )
    {
      KeBugCheckEx(0x131u, 3uLL, v16, (ULONG_PTR)CurrentThread, 0LL);
    }
  }
  if ( v10 )
  {
    if ( CurrentIrql < 2u )
    {
      goto LABEL_28;
    }
    if ( !SparePtr || SparePtr[16] != v8 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      memset_0(&CurrentPrcb->ExtendedState->Header, 0, sizeof(CurrentPrcb->ExtendedState->Header));
      v14 = KeXStateLength;
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_DWORD *)(a2 + 32) = v14;
      ExtendedState = CurrentPrcb->ExtendedState;
      v3 = a3;
      *(_QWORD *)(a2 + 40) = ExtendedState;
      goto LABEL_11;
    }
    v12 = (_DWORD *)(&SharedUserData + 1536);
    if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
    {
LABEL_28:
      v12 = (_DWORD *)(&SharedUserData + 1000);
    }
    result = KeAllocateXStateContext(a2 + 24, a2, *v12);
    if ( (int)result < 0 )
    {
      return result;
    }
    goto LABEL_11;
  }
  *(_DWORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
LABEL_11:
  *(_QWORD *)(a2 + 8) = CurrentThread;
  *(_BYTE *)(a2 + 16) = v8;
  *(_QWORD *)(a2 + 24) = v10;
  if ( !CurrentIrql )
  {
    --CurrentThread->SpecialApcDisable;
  }
  *(_QWORD *)a2 = CurrentThread->WaitBlock[1].SparePtr;
  if ( v10 && (KeFeatureBits & 0x800000) != 0 )
  {
    if ( CurrentIrql == 2 && (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 40) + 520LL) = v10;
      RtlXSaveS(*(_QWORD *)(a2 + 40), v10);
    }
    else
    {
      RtlXSave(*(_DWORD **)(a2 + 40), v10);
    }
  }
  CurrentThread->WaitBlock[1].SparePtr = (PVOID)a2;
  CurrentThread->LastXStateSaveDebugInfo = a2 & 0xFFFFF | (v3 << 20);
  if ( !CurrentIrql )
  {
    v7 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v7 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return 0LL;
}
