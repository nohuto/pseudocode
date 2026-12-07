/*
 * XREFs of MiFinishHoldingDirtyFaults
 * Callers:
 *     MiReleaseHotPatchResources
 * Callees:
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiFinishHoldingDirtyFaults(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  _KPROCESS *Process; // rsi
  unsigned __int8 v4; // al
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // rbx
  _QWORD *v11; // rcx
  __int64 v12; // rax
  bool v13; // zf

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v4 = MiLockWorkingSetExclusive((__int64)&Process[2].ReadyListHead.Blink);
  v5 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v6 = (_QWORD *)a1[1], (_QWORD *)*v6 != a1) )
  {
LABEL_12:
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  MiUnlockWorkingSetExclusive((__int64)&Process[2].ReadyListHead.Blink, v4);
  v10 = a1 + 4;
  while ( 1 )
  {
    v11 = (_QWORD *)*v10;
    if ( (_QWORD *)*v10 == v10 )
    {
      break;
    }
    if ( (_QWORD *)v11[1] != v10 )
    {
      goto LABEL_12;
    }
    v12 = *v11;
    if ( *(_QWORD **)(*v11 + 8LL) != v11 )
    {
      goto LABEL_12;
    }
    *v10 = v12;
    *(_QWORD *)(v12 + 8) = v10;
    KeSetEvent((PRKEVENT)(v11 + 2), 0, 0);
  }
  v13 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v13 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v11, v7, v8, v9);
  }
}
