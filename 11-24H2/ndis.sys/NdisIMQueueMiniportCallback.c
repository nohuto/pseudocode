/*
 * XREFs of NdisIMQueueMiniportCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMProcessDeferred@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMQueueNewWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_WORK_ITEM_TYPE@@PEAXP6AX22@Z@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall NdisIMQueueMiniportCallback(
        struct _NDIS_MINIPORT_BLOCK *a1,
        void (__fastcall *a2)(void *, _SINGLE_LIST_ENTRY *),
        _SINGLE_LIST_ENTRY *a3)
{
  unsigned int v6; // esi
  KIRQL v7; // bp
  enum _NDIS_WORK_ITEM_TYPE v8; // edx
  char v9; // cl
  unsigned __int8 *p_LockAcquired; // rbx
  int v11; // eax
  int v12; // ebx

  v6 = 0;
  v7 = KfRaiseIrql(2u);
  if ( KeGetCurrentThread() == a1->MiniportThread )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
    v9 = 1;
    p_LockAcquired = &a1->LockAcquired;
  }
  else
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
    p_LockAcquired = &a1->LockAcquired;
    v9 = 0;
    if ( !a1->LockAcquired )
    {
      v9 = 1;
      *p_LockAcquired = 1;
      a1->LockThread = KeGetCurrentThread();
    }
  }
  if ( v9 )
  {
    a1->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    a2(a1->MiniportAdapterContext, a3);
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
    ndisMProcessDeferred(a1);
    *p_LockAcquired = 0;
    a1->LockThread = 0LL;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
  }
  else
  {
    v11 = ndisMQueueNewWorkItem(a1, v8, a3, (_SINGLE_LIST_ENTRY *)a2);
    a1->MiniportThread = 0LL;
    v12 = v11;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    v6 = -1073741670;
    if ( !v12 )
    {
      v6 = 259;
    }
  }
  if ( v7 != 2 )
  {
    KeLowerIrql(v7);
  }
  return v6;
}
