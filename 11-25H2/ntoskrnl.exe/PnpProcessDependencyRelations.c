/*
 * XREFs of PnpProcessDependencyRelations
 * Callers:
 *     PnpProcessRelation
 * Callees:
 *     ExAcquireResourceSharedLite
 *     PiEnumerateDependentListEntry
 *     PiGetDependentList
 *     PipIsDevNodeDNStarted
 *     PnpProcessRelation
 *     PnpReleaseDependencyRelationsLock
 */

__int64 __fastcall PnpProcessDependencyRelations(__int64 a1, int a2, int a3, int a4, ULONG_PTR BugCheckParameter3)
{
  __int64 v5; // rbx
  struct _KTHREAD *CurrentThread; // rax
  int v8; // edi
  __int64 *DependentList; // rsi
  __int64 *v12; // rbx
  __int64 v14; // rax
  __int64 v15; // r10
  bool v16; // zf
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF

  v5 = *(_QWORD *)(a1 + 32);
  CurrentThread = KeGetCurrentThread();
  v17 = 0LL;
  v8 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  ExAcquireResourceSharedLite(&PiDependencyRelationsLock, 1u);
  DependentList = PiGetDependentList(v5);
  v12 = (__int64 *)*DependentList;
  while ( v12 != DependentList )
  {
    PiEnumerateDependentListEntry((__int64)v12, (__int64)&v17);
    v12 = (__int64 *)*v12;
    if ( v17 )
    {
      v14 = *(_QWORD *)(v17 + 312);
      v15 = *(_QWORD *)(v14 + 40);
      if ( *(_DWORD *)(v15 + 300) == 784 || *(_DWORD *)(v15 + 300) == 785 )
      {
        v16 = ((*(_DWORD *)(v15 + 304) - 788) & 0xFFFFFFFD) == 0;
      }
      else
      {
        v16 = (unsigned __int8)PipIsDevNodeDNStarted(*(_QWORD *)(v14 + 40)) == 0;
      }
      if ( !v16 )
      {
        v8 = PnpProcessRelation(v15, a2, a3, a4, BugCheckParameter3);
      }
      if ( v8 < 0 )
      {
        break;
      }
    }
  }
  PnpReleaseDependencyRelationsLock();
  return (unsigned int)v8;
}
