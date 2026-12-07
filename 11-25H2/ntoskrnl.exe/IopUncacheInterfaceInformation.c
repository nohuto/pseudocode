/*
 * XREFs of IopUncacheInterfaceInformation
 * Callers:
 *     IopDestroyDeviceNode
 *     IopRemoveDevice
 *     PipProcessStartPhase1
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     KeReleaseSemaphore
 *     KeWaitForSingleObject
 */

void __fastcall IopUncacheInterfaceInformation(__int64 a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // r14
  _QWORD *v7; // rbx
  _QWORD *v8; // rbx
  _QWORD *v9; // rsi
  __int64 *v10; // rbp
  void *v11; // r12
  __int64 *v12; // rsi
  void *v13; // rbp

  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    KeWaitForSingleObject(&PpRegistrySemaphore, DelayExecution, 0, 0, 0LL);
  }
  if ( a1 )
  {
    v5 = *(_QWORD **)(*(_QWORD *)(a1 + 312) + 40LL);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5 + 61;
  v7 = (_QWORD *)v5[61];
  while ( v7 != v6 )
  {
    v12 = (__int64 *)v7[3];
    v13 = v7;
    if ( v12 )
    {
      guard_dispatch_icall_no_overrides(v12[1]);
      ExFreePoolWithTag(v12, 0);
    }
    v7 = (_QWORD *)*v7;
    ExFreePoolWithTag(v13, 0);
  }
  v8 = v5 + 63;
  v9 = (_QWORD *)v5[63];
  while ( v9 != v8 )
  {
    v10 = (__int64 *)v9[3];
    v11 = v9;
    if ( v10 )
    {
      guard_dispatch_icall_no_overrides(v10[1]);
      ExFreePoolWithTag(v10, 0);
    }
    v9 = (_QWORD *)*v9;
    ExFreePoolWithTag(v11, 0);
  }
  v5[62] = v5 + 61;
  *v6 = v6;
  v5[64] = v5 + 63;
  *v8 = v8;
  v5[65] = 0LL;
  if ( a2 )
  {
    KeReleaseSemaphore(&PpRegistrySemaphore, 0, 1, 0);
    KeLeaveCriticalRegion();
  }
}
