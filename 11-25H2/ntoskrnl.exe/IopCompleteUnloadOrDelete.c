/*
 * XREFs of IopCompleteUnloadOrDelete
 * Callers:
 *     IoDeleteDevice
 *     IoDetachDevice
 *     IopCheckVpbMounted
 *     IopDecrementDeviceObjectRef
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExQueueWorkItem
 *     IopDecrementDeviceObjectRefCount
 *     IopGetDeviceAttachmentBase
 *     IopIncrementDeviceObjectRefCount
 *     IopInsertRemoveDevice
 *     IopLoadUnloadDriver
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     KeWaitForSingleObject
 *     memset_0
 *     MmIsDriverVerifying
 *     ObDereferenceSecurityDescriptor
 *     ObfDereferenceObjectWithTag
 *     ObMakeTemporaryObject
 *     PnpChainDereferenceComplete
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

char __fastcall IopCompleteUnloadOrDelete(ULONG_PTR BugCheckParameter2, unsigned __int8 a2, KIRQL a3)
{
  char v3; // di
  __int64 v4; // rsi
  char v7; // r13
  char v8; // r12
  int v9; // ecx
  __int64 DeviceAttachmentBase; // rsi
  int v11; // edx
  __int64 *v12; // rcx
  int v13; // ebx
  __int64 j; // rax
  __int64 v16; // rax
  __int64 v17; // r13
  ULONG_PTR v18; // r13
  struct _DRIVER_OBJECT *v19; // r15
  unsigned int *v20; // r15
  __int64 v21; // rcx
  __int64 i; // rdx
  int v23; // eax
  struct _KTHREAD *CurrentThread; // rax
  struct _LIST_ENTRY *Blink; // rbx
  _WORK_QUEUE_ITEM WorkItem; // [rsp+30h] [rbp-50h] BYREF
  _BYTE Object[4]; // [rsp+50h] [rbp-30h] BYREF
  int v28; // [rsp+54h] [rbp-2Ch]
  _QWORD v29[5]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v30; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int8 v31; // [rsp+C8h] [rbp+48h]

  v31 = a2;
  v3 = 0;
  v4 = *(_QWORD *)(BugCheckParameter2 + 8);
  v7 = 0;
  v8 = 1;
  v9 = *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 32LL);
  if ( (v9 & 4) == 0 )
  {
    if ( (v9 & 2) != 0 )
    {
      if ( (v9 & 1) == 0 || (*(_DWORD *)(v4 + 16) & 1) != 0 )
      {
        v8 = 0;
      }
      v16 = *(_QWORD *)(BugCheckParameter2 + 24);
      v30 = v16;
      if ( v16 )
      {
        v17 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 80LL);
        IopIncrementDeviceObjectRefCount(BugCheckParameter2, 0);
        KeReleaseQueuedSpinLock(0xAuLL, a3);
        if ( v17 )
        {
          if ( *(_DWORD *)v17 > 0x68u )
          {
            v18 = *(_QWORD *)(v17 + 104);
            if ( v18 )
            {
              if ( (MmVerifierData & 0x10) != 0
                && (v19 = *(struct _DRIVER_OBJECT **)(BugCheckParameter2 + 8), MmIsDriverVerifying(v19)) )
              {
                v20 = VfFastIoSnapState(v19);
              }
              else
              {
                v20 = 0LL;
              }
              guard_dispatch_icall_no_overrides(v30, BugCheckParameter2);
              if ( v20 )
              {
                VfFastIoCheckState(v20, v18);
              }
            }
          }
        }
        a3 = KeAcquireQueuedSpinLock(0xAuLL);
        IopDecrementDeviceObjectRefCount(BugCheckParameter2, 0);
        if ( *(_QWORD *)(BugCheckParameter2 + 24) || *(_DWORD *)(BugCheckParameter2 + 4) )
        {
          goto LABEL_33;
        }
      }
      KeReleaseQueuedSpinLock(0xAuLL, a3);
      v21 = *(_QWORD *)(BugCheckParameter2 + 272);
      if ( v21 )
      {
        ObDereferenceSecurityDescriptor(v21, 1u);
      }
      IopInsertRemoveDevice(*(PDRIVER_OBJECT *)(BugCheckParameter2 + 8), BugCheckParameter2, 0);
      ObfDereferenceObjectWithTag((PVOID)BugCheckParameter2, 'tlfD');
      v7 = 1;
      if ( !v8 )
      {
        return v7;
      }
      a3 = KeAcquireQueuedSpinLock(0xAuLL);
      if ( (*(_DWORD *)(v4 + 16) & 1) != 0 )
      {
        v3 = 1;
LABEL_33:
        KeReleaseQueuedSpinLock(0xAuLL, a3);
        return v3;
      }
    }
    for ( i = *(_QWORD *)(v4 + 8); i; i = *(_QWORD *)(i + 16) )
    {
      if ( *(_DWORD *)(i + 4) || *(_QWORD *)(i + 24) || (*(_DWORD *)(*(_QWORD *)(i + 312) + 32LL) & 6) != 0 )
      {
        v8 = 0;
        break;
      }
    }
    v23 = *(_DWORD *)(v4 + 16);
    if ( (v23 & 0x80u) != 0 && *(_QWORD *)(v4 + 8) )
    {
      v8 = 0;
    }
    else if ( v8 )
    {
      *(_DWORD *)(v4 + 16) = v23 | 1;
    }
    KeReleaseQueuedSpinLock(0xAuLL, a3);
    if ( v8 )
    {
      memset_0(&WorkItem, 0, 0x50uLL);
      Object[2] = 6;
      v29[1] = v29;
      v28 = 0;
      v29[0] = v29;
      v29[2] = v4;
      if ( v31 )
      {
        CurrentThread = KeGetCurrentThread();
        Blink = CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
        CurrentThread[1].WaitBlock[3].WaitListEntry.Blink = 0LL;
        IopLoadUnloadDriver((__int64)&WorkItem);
        KeGetCurrentThread()[1].WaitBlock[3].WaitListEntry.Blink = Blink;
      }
      else
      {
        WorkItem.List.Flink = 0LL;
        WorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopLoadUnloadDriver;
        WorkItem.Parameter = &WorkItem;
        ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
        KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      }
      ObMakeTemporaryObject((PVOID)v4);
      ObfDereferenceObjectWithTag((PVOID)v4, 'tlfD');
    }
    return v7;
  }
  DeviceAttachmentBase = IopGetDeviceAttachmentBase((struct _DEVICE_OBJECT *)BugCheckParameter2);
  v30 = DeviceAttachmentBase;
  v11 = 0;
  v12 = &v30;
  v13 = 0;
  do
  {
    if ( v13 )
    {
      break;
    }
    for ( j = *v12; j; j = *(_QWORD *)(j + 24) )
    {
      v13 = *(_DWORD *)(j + 4);
      if ( v13 )
      {
        break;
      }
    }
    ++v11;
    ++v12;
  }
  while ( !v11 );
  KeReleaseQueuedSpinLock(0xAuLL, a3);
  if ( !v13 )
  {
    PnpChainDereferenceComplete(DeviceAttachmentBase, v31);
  }
  return 0;
}
