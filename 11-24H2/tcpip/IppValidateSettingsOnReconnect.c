/*
 * XREFs of IppValidateSettingsOnReconnect @ 0x14009955C
 * Callers:
 *     IppReconnectSubInterface @ 0x140099480 (IppReconnectSubInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall IppValidateSettingsOnReconnect(__int64 a1)
{
  struct _IO_WORKITEM **Pool2; // rbx
  __int64 v3; // r8
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v5; // r8

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 0x10) != 0 )
  {
    Pool2 = (struct _IO_WORKITEM **)ExAllocatePool2(64LL, 24LL, 1735290953LL);
    if ( Pool2 )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      if ( WorkItem )
      {
        *Pool2 = WorkItem;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
          __fastfail(0xEu);
        Pool2[1] = (struct _IO_WORKITEM *)a1;
        Pool2[2] = *(struct _IO_WORKITEM **)(a1 + 80);
        IoQueueWorkItem(WorkItem, IppValidateSettingsOnReconnectWorker, DelayedWorkQueue, Pool2);
      }
      else
      {
        if ( byte_1402339C3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v5,
            L"validate interface settings workitem (IPNG)");
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else if ( byte_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v3,
        L"validate interface settings context (IPNG)");
    }
  }
}
