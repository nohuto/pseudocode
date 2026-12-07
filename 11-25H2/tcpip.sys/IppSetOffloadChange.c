/*
 * XREFs of IppSetOffloadChange
 * Callers:
 *     IpFlcUpdateInterface
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall IppSetOffloadChange(__int64 a1)
{
  _QWORD *Pool2; // rbx
  __int64 v3; // r8
  _IO_WORKITEM *WorkItem; // rax
  const wchar_t *v5; // r9

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'gnpI');
  if ( !Pool2 )
  {
    if ( unk_1402338A3 >= 0 )
    {
      return;
    }
    v5 = L"set offload context (IPNG)";
    goto LABEL_11;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  if ( !WorkItem )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( unk_1402338A3 >= 0 )
    {
      return;
    }
    v5 = L"set offload workitem (IPNG)";
LABEL_11:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, v5);
    return;
  }
  *Pool2 = WorkItem;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
  {
    __fastfail(0xEu);
  }
  Pool2[1] = a1;
  IoQueueWorkItem(WorkItem, IppSetOffloadEncapsulationWorker, DelayedWorkQueue, Pool2);
}
