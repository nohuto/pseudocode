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

__int64 __fastcall PnpProcessDependencyRelations(__int64 a1, int a2, int a3, int a4, ULONG_PTR a5)
{
  __int64 v5; // rbx
  struct _KTHREAD *CurrentThread; // rax
  int v8; // edi
  __int64 *DependentList; // rax
  ULONG_PTR BugCheckParameter3; // r12
  __int64 *v13; // rsi
  __int64 *v14; // rbx
  __int64 v16; // rax
  __int64 v17; // r10
  bool v18; // zf
  __int64 v19; // [rsp+30h] [rbp-38h] BYREF
  char v20; // [rsp+70h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 32);
  CurrentThread = KeGetCurrentThread();
  v19 = 0LL;
  v8 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  ExAcquireResourceSharedLite(&PiDependencyRelationsLock, 1u);
  DependentList = PiGetDependentList(v5);
  BugCheckParameter3 = a5;
  v13 = DependentList;
  v14 = (__int64 *)*DependentList;
  while ( v14 != v13 )
  {
    PiEnumerateDependentListEntry((__int64)v14, (__int64)&v19, (__int64)&v20);
    v14 = (__int64 *)*v14;
    if ( v19 )
    {
      v16 = *(_QWORD *)(v19 + 312);
      v17 = *(_QWORD *)(v16 + 40);
      if ( *(_DWORD *)(v17 + 300) == 784 || *(_DWORD *)(v17 + 300) == 785 )
      {
        v18 = ((*(_DWORD *)(v17 + 304) - 788) & 0xFFFFFFFD) == 0;
      }
      else
      {
        v18 = (unsigned __int8)PipIsDevNodeDNStarted(*(_QWORD *)(v16 + 40)) == 0;
      }
      if ( !v18 )
      {
        v8 = PnpProcessRelation(v17, a2, a3, a4, BugCheckParameter3);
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
