/*
 * XREFs of NvmeAdapterDeleteChildren
 * Callers:
 *     NvmeAdapterRemoveDeviceIrp
 * Callees:
 *     NvmeControllerDeleteNvmeNamespace
 *     NvmeControllerRemoveNvmeNamespaceFromList
 */

void __fastcall NvmeAdapterDeleteChildren(__int64 a1)
{
  unsigned int v1; // esi
  _ERESOURCE *v3; // r14
  unsigned int v4; // r15d
  _QWORD *v5; // rdi
  char v6; // al
  _QWORD *v7; // rbx
  _KEVENT *v8; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _KEVENT *v10; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_QWORD *)(a1 + 592) )
  {
    v3 = (_ERESOURCE *)(a1 + 1176);
    if ( (*(_BYTE *)(a1 + 416) & 0x40) != 0 )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v3, 1u);
      v4 = *(_DWORD *)(a1 + 1304);
      v5 = (_QWORD *)(*(_QWORD *)(a1 + 1288) - 112LL);
      v6 = *(_BYTE *)(a1 + 416);
      if ( !v4 )
      {
LABEL_11:
        if ( (v6 & 0x40) != 0 )
        {
          ExReleaseResourceLite(v3);
          KeLeaveCriticalRegion();
        }
        return;
      }
    }
    else
    {
      v5 = *(_QWORD **)(a1 + 1136);
      v4 = 1;
    }
    do
    {
      while ( 1 )
      {
        KeAcquireInStackQueuedSpinLock(v5 + 79, &LockHandle);
        v7 = (_QWORD *)v5[80];
        if ( v7 == v5 + 80 )
        {
          break;
        }
        v8 = (_KEVENT *)(v7 - 3);
        v10 = v8;
        NvmeControllerRemoveNvmeNamespaceFromList((__int64)v5, (__int64)v8, 0LL);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        _InterlockedExchange(&v8[4].Header.Lock, 6);
        NvmeControllerDeleteNvmeNamespace(&v10);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = *(_BYTE *)(a1 + 416);
      if ( (v6 & 0x40) != 0 )
      {
        v5 = (_QWORD *)(v5[14] - 112LL);
      }
      ++v1;
    }
    while ( v1 < v4 );
    goto LABEL_11;
  }
}
