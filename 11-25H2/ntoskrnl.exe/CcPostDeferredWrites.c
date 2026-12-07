/*
 * XREFs of CcPostDeferredWrites
 * Callers:
 *     CcCanIWrite
 *     CcDeductDirtyPagesFromExternalCache
 *     CcDeferWrite
 *     CcExitPartition
 *     CcFlushCachePostProcess
 *     CcFlushCachePostProcessOneRange
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 *     CcNotifyOfMappedWriteComplete
 *     CcPostDeferredWritesOnVolumeHelper
 *     CcReapPrivateVolumeCachemap
 *     CcUnpinRepinnedBcb
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcCanIWriteStreamEx
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetEvent
 */

void __fastcall CcPostDeferredWrites(__int64 a1, __int64 a2)
{
  unsigned int v2; // r13d
  _QWORD **v3; // r14
  KSPIN_LOCK *v6; // r12
  _QWORD *v7; // rsi
  KIRQL v8; // al
  _QWORD *v9; // rdi
  KIRQL v10; // dl
  unsigned int v11; // r9d
  unsigned int v12; // ebx
  _KEVENT *v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  KIRQL NewIrql; // [rsp+70h] [rbp+8h]

  v2 = 0;
  v3 = (_QWORD **)(a2 + 1104);
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v3 = (_QWORD **)(a1 + 1168);
  }
  v6 = (KSPIN_LOCK *)(a1 + 1216);
  while ( 1 )
  {
    v7 = 0LL;
    v8 = KeAcquireSpinLockRaiseToDpc(v6);
    v9 = *v3;
    v10 = v8;
    NewIrql = v8;
    if ( *v3 != v3 )
    {
      while ( 1 )
      {
        v7 = 0LL;
        if ( v9 == v3 )
        {
          break;
        }
        v7 = v9 - 3;
        if ( *(_BYTE *)(a1 + 1294) > 1u )
        {
          goto LABEL_16;
        }
        v11 = *((_DWORD *)v7 + 4);
        v12 = v11 + v2;
        if ( CcCanIWriteStreamEx((KSPIN_LOCK *)a1, a2, v7[1], v11, v2, 2, 0LL)
          && (!*((_BYTE *)v7 + 88)
           || (__int64)SharedUserData.TickCountQuad >= (__int64)(v7[12]
                                                               + (unsigned int)(10000 * CcSoftThrottleDelay)
                                                               / (unsigned __int64)KeMaximumIncrement)) )
        {
          v2 = v12;
LABEL_16:
          v14 = *v9;
          if ( *(_QWORD **)(*v9 + 8LL) != v9 || (v15 = (_QWORD *)v9[1], (_QWORD *)*v15 != v9) )
          {
            __fastfail(3u);
          }
          *v15 = v14;
          *(_QWORD *)(v14 + 8) = v15;
          break;
        }
        v9 = (_QWORD *)*v9;
      }
      v10 = NewIrql;
    }
    KeReleaseSpinLock(v6, v10);
    if ( !v7 )
    {
      break;
    }
    v13 = (_KEVENT *)v7[5];
    if ( v13 )
    {
      KeSetEvent(v13, 0, 0);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v7[7], v7[8]);
      ExFreePoolWithTag(v7, 'wDcC');
      CcDereferencePartitionAndPrivateVolumeCacheMap(a1, a2);
    }
  }
}
