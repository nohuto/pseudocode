/*
 * XREFs of ?ArManagerCreate@@YAJPEAPEAU_ACTIVITY_RESTARTER@@@Z
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?ArManagerDestroy@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     CempLockInitialize
 *     CemRcTableInitialize
 *     memset_0
 */

__int64 __fastcall ArManagerCreate(struct _ACTIVITY_RESTARTER **a1)
{
  PVOID Heap; // rax
  unsigned int v3; // edi
  __int64 v4; // rbx
  int v5; // esi

  Heap = HampAllocateHeap(0x58uLL);
  v3 = 0;
  v4 = (__int64)Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0x58uLL);
    CemRcTableInitialize((__int64)HampHostIdStoreSessionDestroy, v4);
    CempLockInitialize(v4 + 48);
    v5 = HamConnectToServer((__int64)ArHamCallback, v4 + 80);
    if ( v5 < 0
      || (v5 = TpAllocWork((PTP_WORK *)(v4 + 64), (PTP_WORK_CALLBACK)ArCsStateChangeCallback, (PVOID)v4, 0LL), v5 < 0) )
    {
      ArManagerDestroy((struct _ACTIVITY_RESTARTER *)v4);
      return (unsigned int)v5;
    }
    else
    {
      *a1 = (struct _ACTIVITY_RESTARTER *)v4;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
