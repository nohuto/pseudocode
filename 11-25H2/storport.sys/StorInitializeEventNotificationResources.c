/*
 * XREFs of StorInitializeEventNotificationResources
 * Callers:
 *     StorEnableStorageNotification
 * Callees:
 *     GetNvmeAdapter
 *     GetRaidAdapter
 *     RaidAllocatePool
 */

__int64 __fastcall StorInitializeEventNotificationResources(PDEVICE_OBJECT DeviceObject)
{
  unsigned int v1; // ebx
  _QWORD *v3; // r14
  int v4; // ecx
  _DWORD *RaidAdapter; // rax
  _DWORD *NvmeAdapter; // rax
  char *Pool; // rax
  char *v8; // rdi
  _ERESOURCE *v9; // rcx
  _QWORD *v10; // rax
  PIO_WORKITEM WorkItem; // rax

  v1 = 0;
  v3 = 0LL;
  if ( !DeviceObject )
  {
    return (unsigned int)-1073741811;
  }
  v4 = *(_DWORD *)DeviceObject->DeviceExtension;
  if ( v4 == 1094997074 )
  {
    RaidAdapter = GetRaidAdapter((__int64)DeviceObject);
    if ( RaidAdapter )
    {
      v3 = RaidAdapter + 1552;
      goto LABEL_9;
    }
    return (unsigned int)-1073741811;
  }
  if ( v4 == 1314275652 )
  {
    NvmeAdapter = GetNvmeAdapter((__int64)DeviceObject);
    if ( !NvmeAdapter )
    {
      return (unsigned int)-1073741811;
    }
    v3 = NvmeAdapter + 354;
  }
LABEL_9:
  if ( !*v3 )
  {
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xC0uLL, 0x4E456152u, DeviceObject);
    v8 = Pool;
    if ( Pool )
    {
      *Pool &= ~1u;
      v9 = (_ERESOURCE *)(Pool + 24);
      Pool[1] = 0;
      *((_DWORD *)Pool + 38) = 0;
      v10 = Pool + 8;
      v10[1] = v10;
      *v10 = v10;
      ExInitializeResourceLite(v9);
      *((_QWORD *)v8 + 17) = v8 + 128;
      *((_QWORD *)v8 + 16) = v8 + 128;
      KeInitializeSpinLock((PKSPIN_LOCK)v8 + 18);
      WorkItem = IoAllocateWorkItem(DeviceObject);
      *((_QWORD *)v8 + 20) = WorkItem;
      if ( WorkItem )
      {
        KeInitializeEvent((PRKEVENT)v8 + 7, NotificationEvent, 1u);
        *v3 = v8;
      }
      else
      {
        v1 = -1073741670;
        ExFreePoolWithTag(v8, 'NEaR');
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v1;
}
