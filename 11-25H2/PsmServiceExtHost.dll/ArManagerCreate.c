/*
 * XREFs of ?ArManagerCreate@@YAJPEAU_TP_CALLBACK_ENVIRON_V3@@PEAPEAU_ACTIVITY_RESTARTER@@@Z
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?ArManagerDestroy@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     CempLockInitialize
 *     CemRcTableInitialize
 *     memset_0
 */

__int64 __fastcall ArManagerCreate(PTP_CALLBACK_ENVIRON CallbackEnviron, struct _ACTIVITY_RESTARTER **a2)
{
  PVOID Heap; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // esi

  Heap = HampAllocateHeap(0x58uLL);
  v5 = 0;
  v6 = (__int64)Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0x58uLL);
    CemRcTableInitialize((__int64)HampHostIdStoreSessionDestroy, v6);
    CempLockInitialize(v6 + 48);
    v7 = HamConnectToServer((__int64)ArHamCallback, v6 + 80);
    if ( v7 < 0
      || (v7 = TpAllocWork(
                 (PTP_WORK *)(v6 + 64),
                 (PTP_WORK_CALLBACK)ArCsStateChangeCallback,
                 (PVOID)v6,
                 CallbackEnviron),
          v7 < 0) )
    {
      ArManagerDestroy((struct _ACTIVITY_RESTARTER *)v6);
      return (unsigned int)v7;
    }
    else
    {
      *a2 = (struct _ACTIVITY_RESTARTER *)v6;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v5;
}
