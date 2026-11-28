/*
 * XREFs of IppDeferNetworkStateUpdateProcessing @ 0x14010B6A4
 * Callers:
 *     IppPersistNetworkTable @ 0x14010B238 (IppPersistNetworkTable.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x14010B308 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppUpdateNetworkCategoryState @ 0x14010B3F0 (IppUpdateNetworkCategoryState.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x140115220 (IppCleanupInterfaceWorkerRoutine.c)
 *     IpPowerSourceChangeHandler @ 0x14011FFC4 (IpPowerSourceChangeHandler.c)
 *     IppLocalitySetManagedAddressConfig @ 0x14017F5A0 (IppLocalitySetManagedAddressConfig.c)
 *     IppStartLocalityModule @ 0x14017F940 (IppStartLocalityModule.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall IppDeferNetworkStateUpdateProcessing(_OWORD *a1, int a2, __int64 a3, int a4)
{
  __int64 Pool2; // rbx
  __int64 v9; // r8
  PIO_WORKITEM WorkItem; // rax
  _OWORD *v11; // r8
  const wchar_t *v12; // r9
  int v13; // eax

  Pool2 = ExAllocatePool2(64LL, 16LL, 1769435209LL);
  if ( Pool2 )
  {
    WorkItem = IoAllocateWorkItem(IppDeviceObject);
    *(_QWORD *)Pool2 = WorkItem;
    if ( WorkItem )
    {
      v11 = (_OWORD *)ExAllocatePool2(64LL, 40LL, 1769435209LL);
      if ( v11 )
      {
        do
        {
          v13 = dword_14022D870;
          if ( (dword_14022D870 & 1) != 0 )
          {
            ExFreePoolWithTag(v11, 0);
            IoFreeWorkItem(*(PIO_WORKITEM *)Pool2);
            ExFreePoolWithTag((PVOID)Pool2, 0);
            return;
          }
        }
        while ( v13 != _InterlockedCompareExchange(&dword_14022D870, dword_14022D870 + 2, dword_14022D870) );
        *((_DWORD *)v11 + 4) = a2;
        *((_QWORD *)v11 + 3) = a3;
        *((_DWORD *)v11 + 8) = a4;
        *v11 = *a1;
        *(_QWORD *)(Pool2 + 8) = v11;
        if ( a3 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(a3 + 152)) <= 1 )
            __fastfail(0xEu);
        }
        IoQueueWorkItem(*(PIO_WORKITEM *)Pool2, IppUpdateNetworkStateWorker, DelayedWorkQueue, (PVOID)Pool2);
      }
      else
      {
        IoFreeWorkItem(*(PIO_WORKITEM *)Pool2);
        ExFreePoolWithTag((PVOID)Pool2, 0);
        if ( byte_1402338A3 < 0 )
        {
          v12 = L"network state update operation (IPNG)";
LABEL_6:
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v9,
            v12);
        }
      }
    }
    else
    {
      ExFreePoolWithTag((PVOID)Pool2, 0);
      if ( byte_1402338A3 < 0 )
      {
        v12 = L"network state update work queue item (IPNG)";
        goto LABEL_6;
      }
    }
  }
  else if ( byte_1402338A3 < 0 )
  {
    v12 = L"network state update workitem (IPNG)";
    goto LABEL_6;
  }
}
