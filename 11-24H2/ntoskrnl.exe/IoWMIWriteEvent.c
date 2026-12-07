/*
 * XREFs of IoWMIWriteEvent
 * Callers:
 *     PpmFireWmiEvent
 *     PpmWmiFireIdleAccountingEvent
 * Callees:
 *     EtwTraceEvent
 *     ExAllocatePool2
 *     ExInterlockedInsertTailList
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     WmipDoFindRegEntryByProviderId
 */

NTSTATUS __stdcall IoWMIWriteEvent(PVOID WnodeEventItem)
{
  NTSTATUS v1; // edi
  int v3; // ebx
  int v4; // eax
  unsigned __int16 v5; // cx
  int v6; // ebx
  NTSTATUS result; // eax
  _LIST_ENTRY *Pool2; // rbp
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rdx
  _DWORD *RegEntryByProviderId; // rax
  KIRQL v13; // r8
  struct _LIST_ENTRY *v14; // rbx

  v1 = 0;
  if ( !WmipServiceDeviceObject )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v3 = *((_DWORD *)WnodeEventItem + 11);
  if ( (v3 & 0x60000) != 0 )
  {
    v4 = *(_DWORD *)WnodeEventItem;
    v5 = *((_WORD *)WnodeEventItem + 4);
    v6 = v3 & 0x20000;
    if ( (unsigned int)v4 < 0x30 )
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
    if ( v6 )
    {
      if ( (unsigned int)v4 <= 0xFFFF )
      {
        goto LABEL_7;
      }
    }
    else if ( v4 >= 0 )
    {
LABEL_7:
      result = EtwTraceEvent(v5, (unsigned __int16 *)WnodeEventItem, 0x30u, -1072431104, 0);
      if ( v6 )
      {
        return result;
      }
      goto LABEL_8;
    }
    return STATUS_BUFFER_OVERFLOW;
  }
LABEL_8:
  Pool2 = (_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'wimW');
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v9 = *((_DWORD *)WnodeEventItem + 1);
  LOBYTE(v10) = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  RegEntryByProviderId = WmipDoFindRegEntryByProviderId(v9, v11, v10);
  v14 = (struct _LIST_ENTRY *)RegEntryByProviderId;
  if ( RegEntryByProviderId )
  {
    _InterlockedIncrement(RegEntryByProviderId + 12);
  }
  KeReleaseSpinLock(&WmipRegistrationSpinLock, v13);
  *((_DWORD *)WnodeEventItem + 10) = *((_DWORD *)WnodeEventItem + 2);
  Pool2[1].Flink = v14;
  Pool2[1].Blink = (struct _LIST_ENTRY *)WnodeEventItem;
  ExInterlockedInsertTailList(&WmipNPEvent, Pool2, &WmipNPNotificationSpinlock);
  if ( _InterlockedIncrement(&WmipEventWorkItems) == 1 )
  {
    ExQueueWorkItem(&WmipEventWorkQueueItem, DelayedWorkQueue);
  }
  return v1;
}
