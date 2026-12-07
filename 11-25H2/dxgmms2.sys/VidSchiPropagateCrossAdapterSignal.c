/*
 * XREFs of VidSchiPropagateCrossAdapterSignal
 * Callers:
 *     ?SetToAlwaysSignaled@_VIDSCH_SYNC_OBJECT@@QEAAXPEAVHwQueueStagingList@@_N@Z
 *     ?UnwaitFencesFromNativeFenceSignaledDpc@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_NODE@@PEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     VidSchiCompleteSignalSyncObject
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchPostCrossAdapterSignal@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_SYNC_OBJECT_CROSS_ADAPTER@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall VidSchiPropagateCrossAdapterSignal(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  _QWORD **v5; // rsi
  _QWORD *i; // rbx
  struct VIDSCH_SYNC_OBJECT_CROSS_ADAPTER *v7; // rdx
  void (__fastcall *v8)(struct _VIDSCH_GLOBAL *, struct VIDSCH_SYNC_OBJECT_CROSS_ADAPTER *); // rax
  struct _VIDSCH_GLOBAL *v9; // rcx
  _QWORD **v10; // rsi
  _QWORD *j; // rbx
  _QWORD **v12; // r14
  _QWORD *k; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v15[40]; // [rsp+48h] [rbp-40h] BYREF

  if ( a2 )
  {
    v4 = a2[38];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 8), &LockHandle);
    v5 = (_QWORD **)(a2[38] + 16LL);
    for ( i = *v5; i != v5; i = (_QWORD *)*i )
    {
      v7 = (struct VIDSCH_SYNC_OBJECT_CROSS_ADAPTER *)(i - 30);
      if ( i - 30 != a2 )
      {
        v8 = (void (__fastcall *)(struct _VIDSCH_GLOBAL *, struct VIDSCH_SYNC_OBJECT_CROSS_ADAPTER *))*((_QWORD *)v7 + 39);
        v9 = (struct _VIDSCH_GLOBAL *)*((_QWORD *)v7 + 1);
        if ( v8 == VidSchPostCrossAdapterSignal )
        {
          VidSchPostCrossAdapterSignal(v9, v7);
        }
        else
        {
          ((void (__fastcall *)(struct _VIDSCH_GLOBAL *))v8)(v9);
        }
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v15, (unsigned __int64 *)(a1 + 3416), 1, 0);
    v10 = (_QWORD **)(a1 + 1960);
    for ( j = *v10; j != v10; j = (_QWORD *)*j )
    {
      AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)&LockHandle, (unsigned __int64 *)(j[2] + 8LL), 1, 0);
      v12 = (_QWORD **)(j[2] + 16LL);
      for ( k = *v12; k != v12; k = (_QWORD *)*k )
      {
        if ( j - 36 != k - 30 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD))k[9])(*(k - 29), 0LL);
        }
      }
      AcquireSpinLock::Release((AcquireSpinLock *)&LockHandle);
    }
    AcquireSpinLock::Release((AcquireSpinLock *)v15);
  }
}
