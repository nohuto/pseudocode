/*
 * XREFs of PnpNewDeviceNodeDependencyCheck
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     ExAcquireResourceSharedLite
 *     PiGetDependentList
 *     PiGetProviderList
 *     PiListEntryToDependencyEdge
 *     PipAddtoRebuildPowerRelationsQueue
 *     PipNotifyDependenciesChanged
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipProcessRebuildPowerRelationsQueue
 *     PnpAcquireDependencyRelationsLock
 *     PnpReleaseDependencyRelationsLock
 */

void __fastcall PnpNewDeviceNodeDependencyCheck(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // rbx
  __int64 *ProviderList; // rdi
  __int64 *v5; // rbx
  struct _KTHREAD *v6; // rax
  __int64 v7; // rbx
  __int64 *DependentList; // rdi
  __int64 *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  P = 0LL;
  PnpAcquireDependencyRelationsLock(1);
  PipAddtoRebuildPowerRelationsQueue(*(_QWORD *)(a1 + 32));
  PnpReleaseDependencyRelationsLock();
  PipProcessRebuildPowerRelationsQueue();
  PiPnpRtlBeginOperation((__int64 **)&P);
  CurrentThread = KeGetCurrentThread();
  v3 = *(_QWORD *)(a1 + 32);
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  ExAcquireResourceSharedLite(&PiDependencyRelationsLock, 1u);
  ProviderList = PiGetProviderList(v3);
  v5 = (__int64 *)*ProviderList;
  while ( v5 != ProviderList )
  {
    v10 = PiListEntryToDependencyEdge((__int64)v5, 0);
    v5 = (__int64 *)*v5;
    PipNotifyDependenciesChanged(0LL, *(_QWORD *)(v10 + 32));
  }
  PnpReleaseDependencyRelationsLock();
  v6 = KeGetCurrentThread();
  v7 = *(_QWORD *)(a1 + 32);
  --v6->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  ExAcquireResourceSharedLite(&PiDependencyRelationsLock, 1u);
  DependentList = PiGetDependentList(v7);
  v9 = (__int64 *)*DependentList;
  while ( v9 != DependentList )
  {
    v11 = PiListEntryToDependencyEdge((__int64)v9, 1);
    v9 = (__int64 *)*v9;
    PipNotifyDependenciesChanged(*(_QWORD *)(v11 + 40), 0LL);
  }
  PnpReleaseDependencyRelationsLock();
  if ( P )
  {
    PiPnpRtlEndOperation((PVOID **)P);
  }
}
