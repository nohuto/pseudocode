/*
 * XREFs of IppCreateCompartment
 * Callers:
 *     IppFindOrCreateCompartmentByIdEx
 * Callees:
 *     IppInitializeEphemeralLoopbackAddressSet
 *     IppInitializeIpnLockedSet
 *     IppInitializeIprLockedSet
 *     IppInitializeLockedList
 *     IppInitializeMfeSet
 *     IppInitializePathSet
 *     IppInitializeSpinLockedSet
 *     IppUninitializeAdaptiveTable
 *     IppUninitializeIpnLockedSet
 *     IppUninitializeIprLockedSet
 *     IppUninitializeMfeSet
 *     IppUninitializePathSet
 *     McTemplateK0z_EtwWriteTransfer
 */

_DWORD *__fastcall IppCreateCompartment(__int64 a1, int a2)
{
  _DWORD *Pool2; // rax
  __int64 v4; // r8
  _DWORD *v5; // rdi
  char *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r8
  PIO_WORKITEM WorkItem; // rax
  __int64 v10; // r8
  _DWORD *result; // rax
  char v12; // cl

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x700uLL, 'pcLN');
  v5 = Pool2;
  if ( !Pool2 )
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"compartment (IPNG)");
    }
    return 0LL;
  }
  v6 = (char *)(Pool2 + 38);
  Pool2[6] = 1835233353;
  IppInitializeLockedList((__int64)(Pool2 + 38));
  *((_DWORD *)v6 + 10) = 0;
  if ( (int)IppInitializeIprLockedSet((__int64)(v5 + 64), *(unsigned __int16 *)(a1 + 46)) < 0 )
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"compartment route set (IPNG)");
    }
    goto LABEL_28;
  }
  if ( (int)IppInitializeIpnLockedSet((PKSPIN_LOCK)v5 + 80, *(_DWORD *)(a1 + 19676)) < 0 )
  {
LABEL_27:
    IppUninitializeIprLockedSet((__int64)(v5 + 64));
LABEL_28:
    ExFreePoolWithTag(v5, 0);
    return 0LL;
  }
  v5[192] = 0;
  if ( (int)IppInitializeSpinLockedSet((__int64)(v5 + 184)) < 0 )
  {
LABEL_26:
    IppUninitializeIpnLockedSet((__int64)(v5 + 160));
    goto LABEL_27;
  }
  if ( (int)IppInitializePathSet((__int64)(v5 + 208), *(_DWORD *)(a1 + 19680)) < 0 )
  {
LABEL_25:
    v5[192] = 0;
    goto LABEL_26;
  }
  if ( (int)IppInitializePathSet((__int64)(v5 + 320), *(_DWORD *)(a1 + 19680)) < 0 )
  {
LABEL_24:
    IppUninitializePathSet((__int64)(v5 + 208));
    goto LABEL_25;
  }
  if ( (int)IppInitializeSpinLockedSet((__int64)(v5 + 194)) < 0 || (int)IppInitializeMfeSet((_QWORD *)v5 + 101) < 0 )
  {
LABEL_23:
    IppUninitializePathSet((__int64)(v5 + 320));
    goto LABEL_24;
  }
  if ( (int)IppInitializeEphemeralLoopbackAddressSet((__int64)(v5 + 432)) < 0 )
  {
LABEL_22:
    IppUninitializeMfeSet(*((PVOID **)v5 + 101));
    goto LABEL_23;
  }
  if ( (int)NetioInitializeWorkQueue(
              (__int64)(v5 + 20),
              (__int64)IppCompartmentNotificationWorker,
              0LL,
              (__int64)IppDeviceObject) < 0 )
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"compartment work queue (IPNG)");
    }
LABEL_21:
    IppUninitializeAdaptiveTable((__int64)(v5 + 436));
    goto LABEL_22;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  *((_QWORD *)v5 + 16) = WorkItem;
  if ( !WorkItem )
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"compartment cleanup work item (IPNG)");
    }
    NetioShutdownWorkQueue((__int64)(v5 + 20));
    goto LABEL_21;
  }
  *v5 = a2;
  v5[17] = *(_DWORD *)(a1 + 19708);
  *((_BYTE *)v5 + 64) = 64;
  v5[18] = 0;
  v12 = 8 * (*(_BYTE *)(a1 + 19718) & 1 | 8);
  *((_BYTE *)v5 + 64) = v12;
  *((_BYTE *)v5 + 64) = v12 | (16 * (*(_BYTE *)(a1 + 19719) & 1));
  *((_BYTE *)v5 + 65) = *(_BYTE *)(a1 + 19672);
  result = v5;
  v5[7] = 0;
  *((_QWORD *)v5 + 5) = a1;
  *((_QWORD *)v5 + 17) = 0LL;
  v5[36] = 0;
  *((_QWORD *)v5 + 4) = 1LL;
  return result;
}
