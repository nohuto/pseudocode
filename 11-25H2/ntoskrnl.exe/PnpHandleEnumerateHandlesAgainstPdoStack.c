/*
 * XREFs of PnpHandleEnumerateHandlesAgainstPdoStack
 * Callers:
 *     PnpCollectOpenHandles
 * Callees:
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PnpHandleEnumerateHandlesAgainstDeviceObject
 */

__int64 __fastcall PnpHandleEnumerateHandlesAgainstPdoStack(PVOID Object, __int64 a2, __int64 a3)
{
  PVOID v4; // rdi
  unsigned int v5; // ebp
  KIRQL v6; // al
  __int64 v7; // rcx
  void *v8; // rsi
  KIRQL v9; // bl
  void *DeviceAttachmentBaseRefWithTag; // rbx
  KIRQL v11; // al
  void *v12; // rbx
  KIRQL v13; // si

  v4 = Object;
  ObfReferenceObjectWithTag(Object, 'tlfD');
  while ( 1 )
  {
    v5 = PnpHandleEnumerateHandlesAgainstDeviceObject((__int64)v4, (__int64)PnpCollectOpenHandlesCallBack, a3);
    if ( v5 )
    {
      break;
    }
    v6 = KeAcquireQueuedSpinLock(9uLL);
    v7 = *((_QWORD *)v4 + 7);
    v8 = 0LL;
    v9 = v6;
    if ( v7 )
    {
      v8 = *(void **)(v7 + 8);
      if ( v8 )
      {
        ObfReferenceObjectWithTag(*(PVOID *)(v7 + 8), 'tlfD');
      }
    }
    KeReleaseQueuedSpinLock(9uLL, v9);
    if ( v8 )
    {
      DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag((__int64)v8, 0x746C6644u);
      v5 = PnpHandleEnumerateHandlesAgainstDeviceObject(
             (__int64)DeviceAttachmentBaseRefWithTag,
             (__int64)PnpCollectOpenHandlesCallBack,
             a3);
      ObfDereferenceObjectWithTag(DeviceAttachmentBaseRefWithTag, 'tlfD');
      ObfDereferenceObjectWithTag(v8, 'tlfD');
      if ( v5 )
      {
        break;
      }
    }
    v11 = KeAcquireQueuedSpinLock(0xAuLL);
    v12 = (void *)*((_QWORD *)v4 + 3);
    v13 = v11;
    if ( v12 )
    {
      ObfReferenceObjectWithTag(*((PVOID *)v4 + 3), 'tlfD');
    }
    KeReleaseQueuedSpinLock(0xAuLL, v13);
    ObfDereferenceObjectWithTag(v4, 'tlfD');
    v4 = v12;
    if ( !v12 )
    {
      return v5;
    }
  }
  ObfDereferenceObjectWithTag(v4, 'tlfD');
  return v5;
}
